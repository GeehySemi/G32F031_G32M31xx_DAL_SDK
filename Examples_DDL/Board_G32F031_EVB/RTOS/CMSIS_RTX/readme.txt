/**
 * @file        readme.txt
 *
 * @brief       This file is routine instruction
 *
 * @version     V1.0.0
 *
 * @date        2026-10-15
 *
 * @attention
 *
 *  Copyright (C) 2026 Geehy Semiconductor
 *
 *  You may not use this file except in compliance with the
 *  GEEHY COPYRIGHT NOTICE (GEEHY SOFTWARE PACKAGE LICENSE).
 *
 *  The program is only for reference, which is distributed in the hope
 *  that it will be useful and instructional for customers to develop
 *  their software. Unless required by applicable law or agreed to in
 *  writing, the program is distributed on an "AS IS" BASIS, WITHOUT
 *  ANY WARRANTY OR CONDITIONS OF ANY KIND, either express or implied.
 *  See the GEEHY SOFTWARE PACKAGE LICENSE for the governing permissions
 *  and limitations under the License.
 */

&par Example Description

This demo is based on the DDL. It describes how to use CMSIS-RTOS2 RTX5
to create multiple threads on the G32F031 (Cortex-M0+).

GPIO toggle thread: LED2 is configured to toggle constantly.

USART print thread: USART prints "Hello, world!" through the serial
assistant.

The phenomenon of LED2 constantly flickered alternately,
and the serial assistant displays "Hello, world!" every 1 second.

The kernel tick is SysTick. SVC_Handler, PendSV_Handler and
SysTick_Handler are supplied by the RTX irq_armv6m port:
  - MDK:    Libraries/CMSIS/RTOS2/RTX/Source/ARM/irq_armv6m.s
  - EWARM:  Libraries/CMSIS/RTOS2/RTX/Source/IAR/irq_armv6m.s
  - GCC:    Libraries/CMSIS/RTOS2/RTX/Source/GCC/irq_armv6m.S

&par Hardware Description

  - USART configured as follow:
  - BaudRate    = 115200
  - Word Length = 8 bits
  - Stop Bit    = 1
  - Parity      = None
  - Hardware flow control disabled (RTS and CTS signals)
  - Receive and transmit enabled

  - TX: PA10, RX: PA11
  - LED2

&par Directory contents

  - RTOS/CMSIS_RTX/Source/main.c               Main program
  - RTOS/CMSIS_RTX/Source/g32f031_int.c        Interrupt handlers

&par IDE environment

  - MDK-ARM V5.40
  - EWARM V8.50.5.26295
  - ECLIPSE-EMB V4.24.0

&par Hardware and Software environment

  - This example runs on G32F031 EVB Devices.
  - Compiler preprocessor: G32F031xx
  - CPU: Cortex-M0+
  - Add the CMSIS-RTOS2 RTX5 source files under
    Libraries/CMSIS/RTOS2/RTX/Source, plus RTX_Config.c in RTOS2/.
  - Include paths must reach RTOS2/ (RTX_Config.h, RTE_Components.h)
    before Libraries/CMSIS/RTOS2/RTX/Config.
