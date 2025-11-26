#include "GPIO.h"

void setPINA5Output(void)
{
	GPIO->MODER	|= (1U << 10);
}

void setHIGHPINA5(void)
{
	GPIO->ODR |= GREENLED;
}

void setLOWPINA5(void)
{
	GPIO->ODR &= ~(GREENLED);
}

void togglePINA5(void)
{
	GPIO->ODR ^= GREENLED;
}

void setPINC13Input(void)
{
	GPIO->MODER	&= ~(1U << 26);
	GPIO->MODER	&= ~(1U << 27);
}
