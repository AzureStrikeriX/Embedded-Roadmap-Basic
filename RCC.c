#include "RCC.h"

void enablePORTA(void)
{
	//Habilitar Clock Access para el Puerto A
	RCC->AHBENR		|= GPIOAEN;
}

void enablePORTC(void)
{
	//Habilitar Clock Access para el Puerto C
	RCC->AHBENR		|= GPIOCEN;
}
