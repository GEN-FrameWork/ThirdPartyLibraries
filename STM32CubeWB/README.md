# STM32CubeWB (GEN TARGET=STM32)

HAL, CMSIS device files and CMSIS Core headers used only when GEN compiles for STM32.

The Arm GNU compiler is a host tool (`arm-none-eabi-gcc`) and is not stored in this directory.

Layout expected by `Common/CMake/Main/GEN_Main_STM32_MCU.cmake`:

- `Drivers/STM32WBxx_HAL_Driver`
- `Drivers/CMSIS/Include`
- `Drivers/CMSIS/Device/ST/STM32WBxx`
