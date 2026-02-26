/*
 * enc.c
 *
 *  Created on: Feb 25, 2026
 *      Author: Win11
 */

#include "moduli/enc.h"
#include "tim.h"

void encoders_init()
{
	TIM1->CNT = ENC_START_INC;
	TIM2->CNT = ENC_START_INC;
}

int32_t enc1_get_delta_inc()
{
	uint32_t tmp = (TIM1->CNT - ENC_START_INC); //ocitamo stanje brojaca
	TIM1->CNT = ENC_START_INC;
	return tmp;
}

int32_t enc2_get_delta_inc()
{
	uint32_t tmp = (TIM1->CNT - ENC_START_INC);
	TIM2->CNT = ENC_START_INC;
	return tmp;
}


