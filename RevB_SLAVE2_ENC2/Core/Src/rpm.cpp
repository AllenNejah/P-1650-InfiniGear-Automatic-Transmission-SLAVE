/*
 * rpm.c
 *
 *  Created on: Oct 23, 2025
 *      Author: NEELIMA
 */


#include "rpm.hpp"
#include "constants.h"
#include "proxSensor.hpp"

#define N_PULSES 5              // number of pulses to average
#define MIN_RPM 0
#define MAX_RPM 3000
#define MIN_TIME_BETWEEN_DETECTIONS 10  // ms debounce
extern ProximitySensor R1;
static uint32_t timeDelay = GEAREXECDELAY;



uint16_t calculate_rpm(){

	static uint32_t rpm = 0;
	static bool objectPassComplete = true;   // true initially
	static bool countNextPass = true;        // toggle to skip alternate detection
	static uint32_t prevDetectionTime = 0;   // timestamp of last counted detection

	bool detected = R1.isObjDetectedRpm();

	// --- Object detected ---
	if (detected && objectPassComplete) {
		objectPassComplete = false;  // mark object as inside sensor

		if (countNextPass) {
			uint32_t currentTime = HAL_GetTick();

			if (prevDetectionTime != 0) {
				// Calculate RPM between two counted detections
				uint32_t timeDiff = currentTime - prevDetectionTime;

				if (timeDiff >= MIN_TIME_BETWEEN_DETECTIONS) {
					rpm = 60000 / timeDiff;

					if (rpm > MAX_RPM) rpm = MAX_RPM;
					else if (rpm < MIN_RPM) rpm = MIN_RPM;
					//printToUART("R:",rpm);
					//printToPeripheral("C\n");
					//printToPeripheral(rpm);
				}
			}

			// Update timestamp for this counted detection
			prevDetectionTime = currentTime;
		}

		// Toggle countNextPass to skip next detection
		//printToUART("D");
		//printToPeripheral("D\n");
		countNextPass = !countNextPass;
	}

	// --- Object leaving ---
	if (!objectPassComplete && R1.isObjNotDetectedRpm()) {
		objectPassComplete = true;  // ready for next detection
	}

	return rpm;
}



//uint16_t calculate_rpm(){
//
//	static bool wasDetected = false;
//	static uint32_t rpm = 0;
//	static bool countNextPass = true;  // toggle for alternate passes
//	//static uint32_t sampleCount = 0;
//	static uint32_t prevDetectionTime = 0;  // timestamp of last object detection
//	static uint32_t rpmSamples[5] = {0,0,0,0,0};
//	static uint8_t sampleId =0;
//	static bool bufferFilled = false;
//
//	// Read sensor value
//	//bool detected = R1.isObjDetectedRpm();
//
//	bool detected = wasDetected ? R1.isObjNotDetectedRpm() : R1.isObjDetectedRpm();
//
//	if (detected && !wasDetected) {  // rising edge
//		if (countNextPass){
//			uint32_t currentTime = HAL_GetTick();
//			uint32_t timeDiff = currentTime - prevDetectionTime;
//			if (timeDiff >= MIN_TIME_BETWEEN_DETECTIONS) {
//				rpm = 60000/ timeDiff;  // RPM from time difference in ms
//
//				if(rpm > MAX_RPM)
//					rpm = MAX_RPM;
//				else if (rpm < MIN_RPM)
//					rpm = MIN_RPM;
//
//				rpmSamples[sampleId] = rpm;
//				sampleId++;
//
//				if (sampleId>=N_PULSES){
//					//	uint32_t avg_rpm = CalculateAverage(rpmSamples);
//					//	printToPeripheral(avg_rpm);
//					sampleId = 0;
//					bufferFilled = true;
//				}
//				uint8_t count = bufferFilled? N_PULSES:sampleId;
//				uint32_t avg_rpm = CalculateAverage(rpmSamples, count);
//			//	printToPeripheral(avg_rpm);
//			//	printToPeripheral(rpm);
//
//				printToUART("C\n");
//
//				prevDetectionTime = currentTime;
//			}
//		}
//		printToUART("D");
//		countNextPass = !countNextPass;  // flip toggle
//	}
//
//	wasDetected = detected;  // store state for next loop
//
//	// rpm = 5;
//	// printToPeripheral(rpm);
//return timeDelay;
//}
//
//static uint32_t CalculateAverage(uint32_t values[],uint8_t count){
//	uint32_t sum = 0;
//	for (uint8_t i = 0; i < count; i++)
//	{
//		sum += values[i];
//	}
//	return sum / count;
//}
