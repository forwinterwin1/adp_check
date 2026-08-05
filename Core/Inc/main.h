/* USER CODE BEGIN Header */
/**
  ******************************************************************************
  * @file           : main.h
  * @brief          : Header for main.c file.
  *                   This file contains the common defines of the application.
  ******************************************************************************
  * @attention
  *
  * Copyright (c) 2026 STMicroelectronics.
  * All rights reserved.
  *
  * This software is licensed under terms that can be found in the LICENSE file
  * in the root directory of this software component.
  * If no LICENSE file comes with this software, it is provided AS-IS.
  *
  ******************************************************************************
  */
/* USER CODE END Header */

/* Define to prevent recursive inclusion -------------------------------------*/
#ifndef __MAIN_H
#define __MAIN_H

#ifdef __cplusplus
extern "C" {
#endif

/* Includes ------------------------------------------------------------------*/
#include "stm32h7xx_hal.h"

/* Private includes ----------------------------------------------------------*/
/* USER CODE BEGIN Includes */

/* USER CODE END Includes */

/* Exported types ------------------------------------------------------------*/
/* USER CODE BEGIN ET */

/* USER CODE END ET */

/* Exported constants --------------------------------------------------------*/
/* USER CODE BEGIN EC */

/* USER CODE END EC */

/* Exported macro ------------------------------------------------------------*/
/* USER CODE BEGIN EM */

/* USER CODE END EM */

/* Exported functions prototypes ---------------------------------------------*/
void Error_Handler(void);

/* USER CODE BEGIN EFP */

/* USER CODE END EFP */

/* Private defines -----------------------------------------------------------*/
#define DATE1_Pin GPIO_PIN_2
#define DATE1_GPIO_Port GPIOE
#define DATE38_Pin GPIO_PIN_3
#define DATE38_GPIO_Port GPIOE
#define DATE36_Pin GPIO_PIN_4
#define DATE36_GPIO_Port GPIOE
#define DATE34_Pin GPIO_PIN_5
#define DATE34_GPIO_Port GPIOE
#define DATE32_Pin GPIO_PIN_6
#define DATE32_GPIO_Port GPIOE
#define DATE30_Pin GPIO_PIN_8
#define DATE30_GPIO_Port GPIOI
#define DATE28_Pin GPIO_PIN_13
#define DATE28_GPIO_Port GPIOC
#define DATE26_Pin GPIO_PIN_14
#define DATE26_GPIO_Port GPIOC
#define DATE24_Pin GPIO_PIN_15
#define DATE24_GPIO_Port GPIOC
#define DATE22_Pin GPIO_PIN_9
#define DATE22_GPIO_Port GPIOI
#define DATE20_Pin GPIO_PIN_10
#define DATE20_GPIO_Port GPIOI
#define DATE18_Pin GPIO_PIN_11
#define DATE18_GPIO_Port GPIOI
#define BEEP_Pin GPIO_PIN_0
#define BEEP_GPIO_Port GPIOF
#define DATE14_Pin GPIO_PIN_1
#define DATE14_GPIO_Port GPIOF
#define DATE12_Pin GPIO_PIN_2
#define DATE12_GPIO_Port GPIOF
#define DATE10_Pin GPIO_PIN_3
#define DATE10_GPIO_Port GPIOF
#define DATE6_Pin GPIO_PIN_4
#define DATE6_GPIO_Port GPIOF
#define DATE4_Pin GPIO_PIN_5
#define DATE4_GPIO_Port GPIOF
#define DATE8_Pin GPIO_PIN_6
#define DATE8_GPIO_Port GPIOF
#define OLED_SCL_Pin GPIO_PIN_10
#define OLED_SCL_GPIO_Port GPIOC
#define OLED_SDA_Pin GPIO_PIN_12
#define OLED_SDA_GPIO_Port GPIOC
#define RUN_TEST_Pin GPIO_PIN_7
#define RUN_TEST_GPIO_Port GPIOD
#define DATE13_Pin GPIO_PIN_9
#define DATE13_GPIO_Port GPIOG
#define DATE17_Pin GPIO_PIN_11
#define DATE17_GPIO_Port GPIOG
#define DATE19_Pin GPIO_PIN_12
#define DATE19_GPIO_Port GPIOG
#define DATE21_Pin GPIO_PIN_13
#define DATE21_GPIO_Port GPIOG
#define DATE23_Pin GPIO_PIN_14
#define DATE23_GPIO_Port GPIOG
#define DATE25_Pin GPIO_PIN_15
#define DATE25_GPIO_Port GPIOG
#define DATE27_Pin GPIO_PIN_3
#define DATE27_GPIO_Port GPIOB
#define DATE29_Pin GPIO_PIN_4
#define DATE29_GPIO_Port GPIOB
#define DATE31_Pin GPIO_PIN_5
#define DATE31_GPIO_Port GPIOB
#define DATE33_Pin GPIO_PIN_6
#define DATE33_GPIO_Port GPIOB
#define DATE35_Pin GPIO_PIN_7
#define DATE35_GPIO_Port GPIOB
#define DATE37_Pin GPIO_PIN_8
#define DATE37_GPIO_Port GPIOB
#define DATE39_Pin GPIO_PIN_9
#define DATE39_GPIO_Port GPIOB
#define DATE11_Pin GPIO_PIN_0
#define DATE11_GPIO_Port GPIOE
#define DATE7_Pin GPIO_PIN_4
#define DATE7_GPIO_Port GPIOI
#define DATE5_Pin GPIO_PIN_5
#define DATE5_GPIO_Port GPIOI
#define DATE40_Pin GPIO_PIN_7
#define DATE40_GPIO_Port GPIOI

/* USER CODE BEGIN Private defines */

/* USER CODE END Private defines */

#ifdef __cplusplus
}
#endif

#endif /* __MAIN_H */
