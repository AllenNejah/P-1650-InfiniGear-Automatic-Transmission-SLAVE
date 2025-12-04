/* USER CODE BEGIN Header */
/**
  ******************************************************************************
  * @file           : main.h
  * @brief          : Header for main.c file.
  *                   This file contains the common defines of the application.
  ******************************************************************************
  * @attention
  *
  * Copyright (c) 2025 STMicroelectronics.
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
#include "stm32l4xx_hal.h"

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
#define M4_MS2_Pin GPIO_PIN_3
#define M4_MS2_GPIO_Port GPIOE
#define M4_DIR_Pin GPIO_PIN_1
#define M4_DIR_GPIO_Port GPIOE
#define M2_RESET_Pin GPIO_PIN_4
#define M2_RESET_GPIO_Port GPIOB
#define M3_ENCB_Pin GPIO_PIN_12
#define M3_ENCB_GPIO_Port GPIOA
#define M4_MS3_Pin GPIO_PIN_4
#define M4_MS3_GPIO_Port GPIOE
#define M4_MS1_Pin GPIO_PIN_2
#define M4_MS1_GPIO_Port GPIOE
#define M3_ENABLE_Pin GPIO_PIN_1
#define M3_ENABLE_GPIO_Port GPIOD
#define PW_SW_3_Pin GPIO_PIN_12
#define PW_SW_3_GPIO_Port GPIOC
#define PW_SW_1_Pin GPIO_PIN_10
#define PW_SW_1_GPIO_Port GPIOC
#define M3_ENCA_Pin GPIO_PIN_11
#define M3_ENCA_GPIO_Port GPIOA
#define M3_ENCA_EXTI_IRQn EXTI15_10_IRQn
#define PW_SW_4_Pin GPIO_PIN_13
#define PW_SW_4_GPIO_Port GPIOC
#define M4_ENCA_Pin GPIO_PIN_5
#define M4_ENCA_GPIO_Port GPIOE
#define M4_STP_Pin GPIO_PIN_0
#define M4_STP_GPIO_Port GPIOE
#define M2_ENABLE_Pin GPIO_PIN_5
#define M2_ENABLE_GPIO_Port GPIOB
#define M3_RESET_Pin GPIO_PIN_2
#define M3_RESET_GPIO_Port GPIOD
#define M1_ENCB_Pin GPIO_PIN_0
#define M1_ENCB_GPIO_Port GPIOD
#define PW_SW_2_Pin GPIO_PIN_11
#define PW_SW_2_GPIO_Port GPIOC
#define M3_MS3_Pin GPIO_PIN_10
#define M3_MS3_GPIO_Port GPIOA
#define M4_ENCB_Pin GPIO_PIN_6
#define M4_ENCB_GPIO_Port GPIOE
#define M4_ENCB_EXTI_IRQn EXTI9_5_IRQn
#define M1_RESET_Pin GPIO_PIN_9
#define M1_RESET_GPIO_Port GPIOA
#define M1_ENABLE_Pin GPIO_PIN_8
#define M1_ENABLE_GPIO_Port GPIOA
#define M3_MS2_Pin GPIO_PIN_9
#define M3_MS2_GPIO_Port GPIOC
#define M3_MS1_Pin GPIO_PIN_8
#define M3_MS1_GPIO_Port GPIOC
#define M3_DIR_Pin GPIO_PIN_7
#define M3_DIR_GPIO_Port GPIOC
#define M3_STP_Pin GPIO_PIN_6
#define M3_STP_GPIO_Port GPIOC
#define M1_MS1_Pin GPIO_PIN_2
#define M1_MS1_GPIO_Port GPIOA
#define M1_ENCA_Pin GPIO_PIN_5
#define M1_ENCA_GPIO_Port GPIOA
#define M1_ENCA_EXTI_IRQn EXTI9_5_IRQn
#define SW_4_Pin GPIO_PIN_13
#define SW_4_GPIO_Port GPIOB
#define M1_STP_Pin GPIO_PIN_0
#define M1_STP_GPIO_Port GPIOA
#define M1_MS2_Pin GPIO_PIN_3
#define M1_MS2_GPIO_Port GPIOA
#define M4_ENABLE_Pin GPIO_PIN_8
#define M4_ENABLE_GPIO_Port GPIOE
#define M2_DIR_Pin GPIO_PIN_10
#define M2_DIR_GPIO_Port GPIOE
#define M2_MS2_Pin GPIO_PIN_12
#define M2_MS2_GPIO_Port GPIOE
#define SW_1_Pin GPIO_PIN_10
#define SW_1_GPIO_Port GPIOB
#define SW_2_Pin GPIO_PIN_11
#define SW_2_GPIO_Port GPIOB
#define SW_3_Pin GPIO_PIN_12
#define SW_3_GPIO_Port GPIOB
#define M1_DIR_Pin GPIO_PIN_1
#define M1_DIR_GPIO_Port GPIOA
#define M1_MS3_Pin GPIO_PIN_4
#define M1_MS3_GPIO_Port GPIOA
#define RED_Pin GPIO_PIN_0
#define RED_GPIO_Port GPIOB
#define GREEN_Pin GPIO_PIN_1
#define GREEN_GPIO_Port GPIOB
#define M4_RESET_Pin GPIO_PIN_7
#define M4_RESET_GPIO_Port GPIOE
#define M2_STP_Pin GPIO_PIN_9
#define M2_STP_GPIO_Port GPIOE
#define M2_MS1_Pin GPIO_PIN_11
#define M2_MS1_GPIO_Port GPIOE
#define M2_MS3_Pin GPIO_PIN_13
#define M2_MS3_GPIO_Port GPIOE
#define M2_ENCA_Pin GPIO_PIN_14
#define M2_ENCA_GPIO_Port GPIOE
#define M2_ENCA_EXTI_IRQn EXTI15_10_IRQn
#define M2_ENCB_Pin GPIO_PIN_15
#define M2_ENCB_GPIO_Port GPIOE
/* USER CODE BEGIN Private defines */

/* USER CODE END Private defines */

#ifdef __cplusplus
}
#endif

#endif /* __MAIN_H */
