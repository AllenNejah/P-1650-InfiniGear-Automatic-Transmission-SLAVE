/*
 * proxSensor.hpp
 *
 *  Created on: Mar 20, 2024
 *      Author: NEELIMA
 */

#ifndef INC_PROXSENSOR_HPP_
#define INC_PROXSENSOR_HPP_

#include "main.hpp"
extern ADC_HandleTypeDef hadc1;

class ProximitySensor {
private:
	int sensorId;
	uint32_t adcChannel;      // ADC channel
	bool beltPassed;

public:
	// Constructor
	ProximitySensor(int sensorId, uint32_t adcChannel)
:  sensorId(sensorId),adcChannel(adcChannel),beltPassed(false) {}

	//configure the channel
	uint16_t readADCValue() ;
	bool isObjectDetected();
	bool isObjDetectedRpm();
	bool isObjNotDetectedRpm();
	bool isBeltDetected();
	void configureChannel(){

		ADC_ChannelConfTypeDef sConfig = {0};
		/** Configure Regular Channel
		 */
		sConfig.Channel = adcChannel;
		sConfig.Rank = ADC_REGULAR_RANK_1;

		sConfig.SamplingTime = ADC_SAMPLETIME_12CYCLES_5;
		sConfig.SingleDiff = ADC_SINGLE_ENDED;
		sConfig.OffsetNumber = ADC_OFFSET_NONE;
		sConfig.Offset = 0;
		if (HAL_ADC_ConfigChannel(&hadc1, &sConfig) != HAL_OK)
		{
			Error_Handler();
		}

	}








};



#endif /* INC_PROXSENSOR_HPP_ */
