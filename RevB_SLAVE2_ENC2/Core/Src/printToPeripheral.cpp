/*
 * printToPeripheral.cpp
 *
 *  Created on: Mar 8, 2024
 *      Author: NEELIMA
 */


#include "printToperipheral.hpp"
// Function to convert integer to string
void intToString(int num, char *str) {
    switch(num) {
        case 1:
            strcpy(str, "1");
            break;
        case 2:
            strcpy(str, "2");
            break;
        case 3:
            strcpy(str, "3");
            break;
        case 4:
            strcpy(str, "4");
            break;
         // Handle invalid input if needed
    }
}

void printToPeripheral(int number){
	char sendData[3];

	// Initialize sendData array with null characters
	memset(sendData, '\0', sizeof(sendData));
	intToString(number, sendData);
	strcat(sendData, "\n");
	HAL_UART_Transmit_IT(&huart1, (uint8_t*)sendData, strlen(sendData));
}


void printToPeripheral(const char *message) {
    HAL_UART_Transmit_IT(&huart1, (uint8_t*)message, strlen(message));//, HAL_MAX_DELAY);
}

void printToPeripheral(const char *message, int value) {
    char buffer[25];
    snprintf(buffer, sizeof(buffer), "%s%d\n", message, value);
    HAL_UART_Transmit_IT(&huart1, (uint8_t*)buffer, strlen(buffer));
}

//void printToPeripheral(const char *message){
//	strcat(message, "\n");
//	HAL_UART_Transmit_IT(&huart1, (uint8_t*)sendData, strlen(sendData));
//}



     // Buffer to hold the string to send over UART

    // Convert integer to string


    // Append newline character


    // Transmit the data over UART




