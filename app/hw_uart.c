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

    // HAL_UART_Receive_IT(&huart1, ( uint8_t *)&rx1_buf[0], 1);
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
         if (__HAL_UART_GET_FLAG(&huart1, UART_FLAG_RXNE))//
         {
             /* 防止溢出 */
             if (rx1_index < HW_UART_RX_BUF_SIZE - 1)rx1_index++;
             else           rx1_index = 0;
 
             /* 继续接收下一个字节 */
             HAL_UART_Receive_IT(&huart1, &rx1_buf[rx1_index], 1);
         }
    //     /* 空闲中断处理 */
    //     if (__HAL_UART_GET_FLAG(&huart1, UART_FLAG_IDLE))
    //    {
    //         __HAL_UART_CLEAR_IDLEFLAG(&huart1); // 清除空闲中断标志
    //         rx1_flag = 1;// 接收标志位
    //     }
     }
 }
/**
 * @brief UART接收完成回调函数
 * @param huart UART句柄指针，指向UART_HandleTypeDef结构体变量
 * @note 该函数在UART接收到数据时由HAL库自动调用
 */
//void HAL_UART_RxCpltCallback(UART_HandleTypeDef *huart)
//{
    // 判断是否为USART1的接收中断
//    if (huart->Instance == USART1)
//   { 
       /* 防止溢出 */
//      if (rx1_index < HW_UART_RX_BUF_SIZE - 1) rx1_index++;
//       else rx1_index = 0;

        /* 继续接收下一个字节 */
//        HAL_UART_Receive_IT(&huart1, &rx1_buf[rx1_index], 1);
//    }
//}


            
//        }
        /* 空闲中断处理 */
//        if (__HAL_UART_GET_FLAG(&huart1, UART_FLAG_IDLE))
//        {
//            __HAL_UART_CLEAR_IDLEFLAG(&huart1); // 清除空闲中断标志
//            rx1_flag = 1;// 接收标志位
//        }
//    }
//}
/* ========== 错误回调（处理空闲中断） ========== */
void HAL_UART_ErrorCallback(UART_HandleTypeDef *huart)
{
    if (huart->Instance == USART1)
    {
        if (__HAL_UART_GET_FLAG(&huart1, UART_FLAG_IDLE) != RESET)
        {
            __HAL_UART_CLEAR_IDLEFLAG(&huart1); // 清除空闲中断标志
            
            /* 停止当前接收，防止溢出 */
            HAL_UART_AbortReceive(&huart1);
            printf("HAL_UART_ErrorCallback\r\n");
            // rx1_flag = 1; // 接收标志位
            
            /* 重新开启下一轮中断接收 */
            HAL_UART_Receive_IT(&huart1, (uint8_t *)&rx1_buf, 1);
        }
    }
}
/* ========== 主循环中调用：回显一大串 ========== */
void HW_UART_TEST(void)
{
    if (rx1_flag == 1)
    {
        printf("rx1:%s\r\n",rx1_buf);
        memset(rx1_buf, 0, HW_UART_RX_BUF_SIZE);
        rx1_flag = 0;
    }
}




