/*
 * @Description: 
 * @FilePath: /STM32F103/USER/main.c
 * @Author: Wei Zhou
 * @Github: https://github.com/zromyk
 * @Date: 2018-10-12 17:21:34
 * @LastEditors: Wei Zhou
 * @LastEditTime: 2021-05-13 00:18:23
 * @Copyright: Copyright © 2017 muyiro. All rights reserved.
 */

#include "stm32f10x.h"
#include "uart.h"
#include "spi.h"
#include "tim.h"
#include "iic.h"
#include "rs485.h"

void Board_init(void)
{
    NVIC_PriorityGroupConfig(NVIC_PriorityGroup_2);
    /* 在之间的代码很重要，不切换顺序，也不要删除，否则无法使用 IIC（PB3，PB4）*/
    RCC_APB2PeriphClockCmd(RCC_APB2Periph_AFIO, ENABLE);        /* 开复用时钟 */
    GPIO_PinRemapConfig(GPIO_Remap_SWJ_JTAGDisable, ENABLE);    /* 禁用 JTAG，使能 SW */
    /* 在之间的代码很重要，不切换顺序 */
}

int main(void)
{
    Board_init();

    while (1)
    {

    }
}
