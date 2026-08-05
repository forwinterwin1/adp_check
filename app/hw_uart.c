#include "hw_uart.h"
#include "main.h"
#include <stdio.h>
#include <string.h>
#include <usart.h>


#define HW_UART_RX_BUF_SIZE 256

uint8_t rx1_buf[HW_UART_RX_BUF_SIZE];// 接收缓冲区
uint16_t rx1_index = 0;
uint8_t rx1_flag = 0;// 接收标志位
uint8_t rx2_buf[HW_UART_RX_BUF_SIZE];// 接收缓冲区
uint8_t rx2_flag = 0;


/* ========== printf 重定向 ========== */
int fputc(int ch, FILE *f)
{
    HAL_UART_Transmit(&huart1, (uint8_t *)&ch, 1, HAL_MAX_DELAY);
    return ch;
}

/* ========== 串口初始化 ========== */
void HW_UART_Init(void)
{
    printf("HW_UART_Init OK\r\n");

    /* 启动第一次接收中断 */
    HAL_UART_Receive_IT(&huart1, &rx1_buf[0], 1);

    /* 使能 UART 空闲中断 */
    __HAL_UART_ENABLE_IT(&huart1, UART_IT_IDLE);
    HAL_NVIC_SetPriority(USART1_IRQn, 0, 0);
    HAL_NVIC_EnableIRQ(USART1_IRQn);
}


/* ========== 接收完成回调 ========== */
void HAL_UART_RxCpltCallback(UART_HandleTypeDef *huart)
{
    if (huart->Instance == USART1)
    {
        /* 防止缓冲区溢出 */
        if (rx1_index < HW_UART_RX_BUF_SIZE - 1)
        {
            rx1_index++;
        }
        else
        {
            rx1_index = 0; // 或者选择停止接收，视需求而定
        }

        /* 继续接收下一个字节，保持中断开启 */
        HAL_UART_Receive_IT(&huart1, &rx1_buf[rx1_index], 1);
    }
}
/* ========== 错误回调（处理空闲中断） ========== */
void HAL_UART_ErrorCallback(UART_HandleTypeDef *huart)
{
    if (huart->Instance == USART1)
    {
        /* 检测到空闲中断 */
        if (__HAL_UART_GET_FLAG(&huart1, UART_FLAG_IDLE) != RESET)
        {
            __HAL_UART_CLEAR_IDLEFLAG(&huart1); // 清除空闲中断标志
            
            /* 在缓冲区末尾添加结束符，方便printf打印 */
            rx1_buf[rx1_index] = '\0';
            
            /* 置位标志，通知主循环处理 */
            rx1_flag = 1; 
            
            /* 注意：这里不需要调用 HAL_UART_Receive_IT，
               因为 RxCpltCallback 已经在持续接收了。
               如果在这里重启，会导致 rx1_index 归零，数据丢失。 */
        }
    }
}

/* ========== 主循环中调用：回显一大串 ========== */
void HW_UART_TEST(void)
{
    printf("123456\r\n");
    if (rx1_flag == 1)
    {
        printf("rx1:%s\r\n",rx1_buf);
        memset(rx1_buf, 0, HW_UART_RX_BUF_SIZE);
        rx1_flag = 0;
    }
}




