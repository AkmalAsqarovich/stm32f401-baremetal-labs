# STM32F401 Bare-Metal Embedded Labs

Hands-on bare-metal C programming exercises and mini-projects for the **STM32F401CCU6 Black Pill** (ARM Cortex-M4F, 16 MHz HSI / 84 MHz max), written from scratch using the ST Datasheet (**DS9716**) and Reference Manual (**RM0368**).

## Hardware & Tools
- **Primary MCU:** STM32F401CCU6 Black Pill (`PC13` Active-Low LED, `PA0` User Button)
- **Debugger / Measurement:** ST-Link V2, Logic Analyzer
- **Toolchains:** IAR Embedded Workbench & STM32CubeIDE (portable standard C)

## Repository Structure
- `iar/` — Bare-metal lessons (1–10) and tasks developed in IAR Embedded Workbench
- `cubeide/` — Bare-metal lessons and tasks developed in STM32CubeIDE (GCC/GDB)

## Coding Standards
- Fixed-width `<stdint.h>` types (`uint8_t`, `uint16_t`, `uint32_t`) and explicit `void func(void)`
- Parenthesized memory-mapped register macros / CMSIS struct overlays
- Clear-before-set on multi-bit GPIO fields (`MODER`, `PUPDR`, `OSPEEDR`)
- Atomic pin updates via `GPIOx_BSRR`
