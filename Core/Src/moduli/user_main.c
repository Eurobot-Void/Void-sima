/*
 * user_main.c
 *
 *  Created on: Feb 25, 2026
 *      Author: Win11
 */
#include "moduli/user_main.h"
#include "tim.h"

void user_main()
{
	HAL_TIM_Encoder_Start(&htim1, TIM_CHANNEL_ALL);
	HAL_TIM_Encoder_Start(&htim2, TIM_CHANNEL_ALL);
	encoders_init();
}

