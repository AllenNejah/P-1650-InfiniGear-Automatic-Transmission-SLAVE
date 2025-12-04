/*
 * pinoutConstants.h
 *
 *  Created on: Apr 12, 2022
 *      Author: sasi
 */
#include "main.hpp"
#ifndef INC_PINOUTCONSTANTS_H_
#define INC_PINOUTCONSTANTS_H_

#define M1_PORT GPIOA
#define M2_PORT GPIOE
#define M3_PORT GPIOC
#define M4_PORT GPIOE

#define HOMEPORT GPIOB

/* Slice 1 constants */
#define STEP1 M1_STP_Pin
#define DIR1 M1_DIR_Pin
#define POWERSWITCH1 PW_SW_1_Pin
#define HOME1 SW_1_Pin
#define M1_MS1 M1_MS1_Pin
#define M1_MS2 M1_MS2_Pin
#define M1_MS3 M1_MS3_Pin
#define M1_ENC M1_ENCA_Pin


/* Slice 2 constants */
#define STEP2 M2_STP_Pin
#define DIR2 M2_DIR_Pin
#define POWERSWITCH2 PW_SW_2_Pin
#define HOME2 SW_2_Pin
#define M2_MS1 M2_MS1_Pin
#define M2_MS2 M2_MS2_Pin
#define M2_MS3 M2_MS3_Pin
#define M2_ENC M2_ENCA_Pin

/* Slice 3 constants */
#define STEP3 M3_STP_Pin
#define DIR3 M3_DIR_Pin
#define POWERSWITCH3 PW_SW_3_Pin
#define HOME3 SW_3_Pin
#define M3_MS1 M3_MS1_Pin
#define M3_MS2 M3_MS2_Pin
#define M3_MS3 M3_MS3_Pin
#define M3_ENC M3_ENCA_Pin

/* Slice 4 constants */
#define STEP4 M4_STP_Pin
#define DIR4 M4_DIR_Pin
#define POWERSWITCH4 PW_SW_4_Pin
#define HOME4 SW_4_Pin
#define M4_MS1 M4_MS1_Pin
#define M4_MS2 M4_MS2_Pin
#define M4_MS3 M4_MS3_Pin
#define M4_ENC M4_ENCB_Pin

/*
#define ADC_CHANNEL_14 DISENG1
#define ADC_CHANNEL_11 DISENG2
#define ADC_CHANNEL_4 DISENG3
#define ADC_CHANNEL_2 DISENG3
#define ADC_CHANNEL_13 ENG1
#define ADC_CHANNEL_12 ENG1
#define ADC_CHANNEL_3 ENG1
#define ADC_CHANNEL_1 ENG1

*/



#endif /* INC_PINOUTCONSTANTS_H_ */
