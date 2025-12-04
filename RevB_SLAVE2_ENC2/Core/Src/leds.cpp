/*
 * Leds.cpp
 *
 *  Created on: Oct 9, 2025
 *      Author: NEELIMA
 */
#include "leds.hpp"
#include "main.hpp"


void red_led_off(){
	HAL_GPIO_WritePin(RED_GPIO_Port, RED_Pin, GPIO_PIN_SET);
}

void red_led_on(){
	HAL_GPIO_WritePin(RED_GPIO_Port, RED_Pin, GPIO_PIN_RESET);
}
