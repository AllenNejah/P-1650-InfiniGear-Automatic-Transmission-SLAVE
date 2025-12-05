################################################################################
# Automatically-generated file. Do not edit!
################################################################################

# Add inputs and outputs from these tool invocations to the build variables 
C_SRCS += \
../Core/Src/stm32l4xx_hal_msp.c \
../Core/Src/stm32l4xx_it.c \
../Core/Src/syscalls.c \
../Core/Src/system_stm32l4xx.c 

CPP_SRCS += \
../Core/Src/communication.cpp \
../Core/Src/driveDetection.cpp \
../Core/Src/execution.cpp \
../Core/Src/gear.cpp \
../Core/Src/leds.cpp \
../Core/Src/main.cpp \
../Core/Src/motor.cpp \
../Core/Src/motorEncoder.cpp \
../Core/Src/printToPeripheral.cpp \
../Core/Src/printUart.cpp \
../Core/Src/proxSensor.cpp \
../Core/Src/rpm.cpp 

OBJS += \
./Core/Src/communication.o \
./Core/Src/driveDetection.o \
./Core/Src/execution.o \
./Core/Src/gear.o \
./Core/Src/leds.o \
./Core/Src/main.o \
./Core/Src/motor.o \
./Core/Src/motorEncoder.o \
./Core/Src/printToPeripheral.o \
./Core/Src/printUart.o \
./Core/Src/proxSensor.o \
./Core/Src/rpm.o \
./Core/Src/stm32l4xx_hal_msp.o \
./Core/Src/stm32l4xx_it.o \
./Core/Src/syscalls.o \
./Core/Src/system_stm32l4xx.o 

C_DEPS += \
./Core/Src/stm32l4xx_hal_msp.d \
./Core/Src/stm32l4xx_it.d \
./Core/Src/syscalls.d \
./Core/Src/system_stm32l4xx.d 

CPP_DEPS += \
./Core/Src/communication.d \
./Core/Src/driveDetection.d \
./Core/Src/execution.d \
./Core/Src/gear.d \
./Core/Src/leds.d \
./Core/Src/main.d \
./Core/Src/motor.d \
./Core/Src/motorEncoder.d \
./Core/Src/printToPeripheral.d \
./Core/Src/printUart.d \
./Core/Src/proxSensor.d \
./Core/Src/rpm.d 


# Each subdirectory must supply rules for building sources it contributes
Core/Src/%.o: ../Core/Src/%.cpp
	@echo 'Building file: $<'
	@echo 'Invoking: MCU G++ Compiler'
	@echo $(PWD)
	arm-none-eabi-g++ -mcpu=cortex-m4 -mthumb -mfloat-abi=hard -mfpu=fpv4-sp-d16 -DUSE_HAL_DRIVER -DSTM32L451xx -I"C:/Users/NEELIMA/Desktop/P-1650/Firmware/GitHub/P-1650-InfiniGear-SLAVE-STM32/RevB_SLAVE2_ENC2/Core/Inc" -I"C:/Users/NEELIMA/Desktop/P-1650/Firmware/GitHub/P-1650-InfiniGear-SLAVE-STM32/RevB_SLAVE2_ENC2/Drivers/STM32L4xx_HAL_Driver/Inc" -I"C:/Users/NEELIMA/Desktop/P-1650/Firmware/GitHub/P-1650-InfiniGear-SLAVE-STM32/RevB_SLAVE2_ENC2/Drivers/STM32L4xx_HAL_Driver/Inc/Legacy" -I"C:/Users/NEELIMA/Desktop/P-1650/Firmware/GitHub/P-1650-InfiniGear-SLAVE-STM32/RevB_SLAVE2_ENC2/Drivers/CMSIS/Device/ST/STM32L4xx/Include" -I"C:/Users/NEELIMA/Desktop/P-1650/Firmware/GitHub/P-1650-InfiniGear-SLAVE-STM32/RevB_SLAVE2_ENC2/Drivers/CMSIS/Include"  -Og -g3 -Wall -fmessage-length=0 -ffunction-sections -c -fno-exceptions -fno-rtti -MMD -MP -MF"$(@:%.o=%.d)" -MT"$@" -o "$@" "$<"
	@echo 'Finished building: $<'
	@echo ' '

Core/Src/%.o: ../Core/Src/%.c
	@echo 'Building file: $<'
	@echo 'Invoking: MCU GCC Compiler'
	@echo $(PWD)
	arm-none-eabi-gcc -mcpu=cortex-m4 -mthumb -mfloat-abi=hard -mfpu=fpv4-sp-d16 -DUSE_HAL_DRIVER -DSTM32L451xx -I"C:/Users/NEELIMA/Desktop/P-1650/Firmware/GitHub/P-1650-InfiniGear-SLAVE-STM32/RevB_SLAVE2_ENC2/Core/Inc" -I"C:/Users/NEELIMA/Desktop/P-1650/Firmware/GitHub/P-1650-InfiniGear-SLAVE-STM32/RevB_SLAVE2_ENC2/Drivers/STM32L4xx_HAL_Driver/Inc" -I"C:/Users/NEELIMA/Desktop/P-1650/Firmware/GitHub/P-1650-InfiniGear-SLAVE-STM32/RevB_SLAVE2_ENC2/Drivers/STM32L4xx_HAL_Driver/Inc/Legacy" -I"C:/Users/NEELIMA/Desktop/P-1650/Firmware/GitHub/P-1650-InfiniGear-SLAVE-STM32/RevB_SLAVE2_ENC2/Drivers/CMSIS/Device/ST/STM32L4xx/Include" -I"C:/Users/NEELIMA/Desktop/P-1650/Firmware/GitHub/P-1650-InfiniGear-SLAVE-STM32/RevB_SLAVE2_ENC2/Drivers/CMSIS/Include"  -Og -g3 -Wall -fmessage-length=0 -ffunction-sections -c -fmessage-length=0 -MMD -MP -MF"$(@:%.o=%.d)" -MT"$@" -o "$@" "$<"
	@echo 'Finished building: $<'
	@echo ' '


