/*
 * motorEoder.cpp
 *
 *  Created on: Apr 15, 2024
 *      Author: NEELIMA
 */

#include "motorEncoder.hpp"
#include "constants.h"
#include <math.h>
#include "printUart.hpp"


extern Encoder E1,E2,E3,E4;

void HAL_GPIO_EXTI_Callback(uint16_t GPIO_Pin)

{
	if (GPIO_Pin == M1_ENC) {  //Read hardware interrupt pin for motor 1
		E1.handleInterrupt();
	} else if (GPIO_Pin == M2_ENC) { //Read hardware interrupt pin for motor 2
		E2.handleInterrupt();
	} else if (GPIO_Pin == M3_ENC) { //Read hardware interrupt pin for motor 3
		E3.handleInterrupt();
	} else if (GPIO_Pin == M4_ENC) { //Read hardware interrupt pin for motor 4
		E4.handleInterrupt();
	}

}

int Encoder::checkSteps(int expected_steps){

	int stepsAchieved = round(EncoderCount / 1.5);
		missedSteps = expected_steps - stepsAchieved;

	//	printToUART("Encoder count",EncoderCount );


		return missedSteps;
}

