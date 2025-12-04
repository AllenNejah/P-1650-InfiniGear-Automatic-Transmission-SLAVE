#include "pinoutConstants.h"
#include "common.hpp"
#include "communication.hpp"
#include "printToPeripheral.hpp"
#include "allDelays.h"
#include "leds.hpp"
#include "rpm.hpp"

uint8_t bleData[1];
extern Communication comm;  // access the object defined elsewhere
volatile uint8_t bleDataSaved = 0;
volatile bool newBleData = false;
/**
 * @brief Initializes all gear
 *
 */

void Communication::initRun() {
	Execution::init(); // initializes each gear
	HAL_UART_Receive_IT(&huart1, bleData, 1);

}

/**
 * @brief Moves gears downward if conditions are met.
 *   - setMoveDown() returns true if down position is available.
 *
 *
 */
void Communication::moveGearsDown() {
	for(int i=0;i<NUM_OF_RUN;i++){
		if (setMoveDown()) {
			shiftGears();
		}
	}
}

/**
 * @brief Moves gears Up if conditions are met.
 * - setMoveUp() returns true if down position is available.
 *
 */
void Communication::moveGearsUp() {
	for(int i=0;i<NUM_OF_RUN;i++){
		if (setMoveUp()) {
			shiftGears();
		}
	}
}
/* @brief Shift gears to next position
 *   - Runs gear movement with a delay specified by gearDelay.
 *   - Resets completion status.
 *   - Sets beltAllCompleted flag to true.
 */
void Communication::shiftGears() {

	while (runAll(gearDelay) != 4);
	resetCompleted();
}

/* @brief Receives commands from Shifter and perform operations based on the recieved command.
 *
 */
void Communication::executeReadCommands(uint8_t cmd) {

	switch (cmd) {

	case ('U'):
		//printToUART("UP command\n");
		moveGearsUp();
		updateCompleted();
		break;
	case ('D'):
		//printToUART("DOWN command\n");
		moveGearsDown();
		updateCompleted();
		break;
	case ('X'):
		red_led_off();
		//printToUART("HOME command\n");
		homeRun();
		//bleData[0] = 0;
		break;
	case ('A'):
		atInit();
		break;
//	default:
//		gearDelay = GEAREXECDELAY;
	}

}


/* @brief All operations begin
 *
 */
void Communication::run() {
	uint32_t rpm =calculate_rpm();
	updateDelay(rpm);
	//executeReadCommands();
	//gearDelay = 110;
	if (newBleData) {
		        newBleData = false;
		        //printToUART("R:",rpm);
		        executeReadCommands(bleDataSaved);
		    }

}

/* @brief Moves all gears to home.
 *
 */
void Communication::homeRun() {
	home();
	setMoveUp(); //increment position value
	while (runAll(300) != 4); //runs all 4 motors to their 1st position
	resetCompleted();

}

/* @brief This function is used when a bottom sensor is used to read the RPM.
 * RPM is calculated on the peripheral board, which sends the Speed command to MASTER over BLE.
 * The delay is updated according to the speed command.
 *
 */

void Communication::updateDelay(uint32_t rpm) {
//	if (rpm == 0)
//	return;   // Prevent divide-by-zero
//	gearDelay = (uint32_t)((60000.0f * 83.0f) / (rpm * 360.0f * 2.0f));

	if (rpm<50)
		gearDelay = 100;
	else if (rpm<100)
		gearDelay = 70;
	else if (rpm<200)
		gearDelay = 50;
	else if (rpm<300)
		gearDelay = 20;
	else if (rpm<400)
		gearDelay = 10;
	else if (rpm<500)
		gearDelay = 5;
	else
		gearDelay = 2;
}

void Communication::updateCompleted(){
	char sendStatus[3];
	strcpy(sendStatus, "C\n");
	HAL_StatusTypeDef status = HAL_UART_Transmit_IT(&huart1, (uint8_t*) sendStatus, strlen(sendStatus));
	if (status != HAL_OK)
				HAL_UART_Transmit_IT(&huart1, (uint8_t*) sendStatus, strlen(sendStatus));

}

void Communication::atInit(){
	autoTranshome();
	setMoveUp(); //increment position value
	while (runAll(100) != 4); //runs all 4 motors to their 1st position
	resetCompleted();


}


void HAL_UART_RxCpltCallback(UART_HandleTypeDef *huart)
{
    if (huart->Instance == USART1) {
        // Only save data if it's not a newline
        if (bleData[0] != '\n' && bleData[0] != '\r') {
            bleDataSaved = bleData[0];  // save valid byte
            newBleData = true;          // set flag for main loop
        }

        bleData[0] =0;

        // Re-arm UART receive for next byte
        HAL_UART_Receive_IT(&huart1, bleData, 1);
    }
}

