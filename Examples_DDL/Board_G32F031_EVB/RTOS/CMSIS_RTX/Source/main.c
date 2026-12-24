/**
 * @file        main.c
 *
 * @brief       Main program body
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

/* Includes ***************************************************************/
#include "main.h"

/* Private includes *******************************************************/
#include "cmsis_os2.h"
#include <stdio.h>

/* Private macro **********************************************************/

/* Private typedef ********************************************************/

/* Private variables ******************************************************/
static osThreadId_t ledThreadID = NULL;
static osThreadId_t usartThreadID = NULL;

static const osThreadAttr_t ledThreadAttr = {
    .name = "LedToggle",
    .priority = osPriorityNormal,
    .stack_size = 512U
};

static const osThreadAttr_t usartThreadAttr = {
    .name = "UsartTest",
    .priority = osPriorityNormal,
    .stack_size = 1024U
};

/* Private function prototypes ********************************************/
static void Led_Thread(void *argument);
static void Usart_TestThread(void *argument);

/* External variables *****************************************************/

/* External functions *****************************************************/

/**
 * @brief   Main program
 *
 * @param   None
 *
 * @retval  None
 */
int main(void)
{
    /* Device configuration */
    Device_Config();

    /* Initialize the CMSIS-RTOS2 kernel */
    osKernelInitialize();

    /* Create application threads */
    ledThreadID = osThreadNew(Led_Thread, NULL, &ledThreadAttr);
    if (ledThreadID == NULL)
    {
        printf("Create led thread failed!\r\n");
    }

    usartThreadID = osThreadNew(Usart_TestThread, NULL, &usartThreadAttr);
    if (usartThreadID == NULL)
    {
        printf("Create usart thread failed!\r\n");
    }

    /* Start the CMSIS-RTOS2 kernel */
    osKernelStart();

    /* Infinite loop */
    while (1)
    {
    }
}

/**
 * @brief   GPIO toggle thread
 *
 * @param   argument: Not used
 *
 * @retval  None
 */
static void Led_Thread(void *argument)
{
    (void)argument;

    while (1)
    {
        /* Toggle LED2 */
        BOARD_LED_Toggle(LED2);
        osDelay(500U);
    }
}

/**
 * @brief   USART print thread
 *
 * @param   argument: Not used
 *
 * @retval  None
 */
static void Usart_TestThread(void *argument)
{
    (void)argument;

    while (1)
    {
        printf("Hello, world!\r\n");
        osDelay(1000U);
    }
}
