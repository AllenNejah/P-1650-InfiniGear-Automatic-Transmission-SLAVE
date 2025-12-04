/*
 * proxSensor.cpp
 *
 *  Created on: Mar 20, 2024
 *      Author: NEELIMA
 */
#include "proxSensor.hpp"
#include "constants.h"
#include "printUart.hpp"

#define ADCTHRESHHI 2800
#define ADCTHRESHLO 1000



uint16_t ProximitySensor::readADCValue(){
	configureChannel();
	HAL_ADC_Start(&hadc1);
	HAL_ADC_PollForConversion(&hadc1, 1); // Changed from 1000 to 1
	uint16_t sensorVal = HAL_ADC_GetValue(&hadc1);
	return sensorVal;
}

bool ProximitySensor::isObjectDetected(){
	uint16_t val = readADCValue();
	if (val < ADCTHRESH) {
		return true;
	}
	return false;
}

bool ProximitySensor::isBeltDetected(){
	if (!isObjectDetected()){
		return false;
	}
	return true;
}

bool ProximitySensor:: isObjDetectedRpm(){
	uint16_t val = readADCValue();
//	printToUART("V:",val);
		if (val < ADCTHRESHLO) {
			return true;
		}
		return false;
}

bool ProximitySensor:: isObjNotDetectedRpm(){
	uint16_t val = readADCValue();
//		printToUART("V:",val);
			if (val > ADCTHRESHHI) {
				return true;
			}
			return false;
}







