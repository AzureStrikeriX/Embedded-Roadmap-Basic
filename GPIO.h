#ifndef GPIO_H_
#define GPIO_H_

#include <stdint.h>

//Direcciones Base
#define	GPIO_BASE		0x48000000U
#define GREENLED		(1U << 5)

typedef struct						//Configuracion Registros GPIO
{
	volatile uint32_t MODER;		//Offset: 0x00
	volatile uint32_t OTYPER;		//Offset: 0x04
	volatile uint32_t OSPEEDR;		//Offset: 0x08
	volatile uint32_t PUPDR;		//Offset: 0x0C
	volatile uint32_t IDR;			//Offset: 0x10
	volatile uint32_t ODR;			//Offset: 0x14
	volatile uint32_t BSRR;			//Offset: 0x18
	volatile uint32_t LCKR;			//Offset: 0x1C
	volatile uint32_t AFRL;			//Offset: 0x20
	volatile uint32_t AFRH;			//Offset: 0x24
	volatile uint32_t BRR;			//Offset: 0x28
} GPIO_t;

//Definiciones de Punteros a Perifericos
#define GPIO		((GPIO_t*)GPIO_BASE)

void setPINA5Output(void);
void togglePINA5(void);
void setPINC13Input(void);
void setHIGHPINA5(void);
void setLOWPINA5(void);

#endif /* GPIO_H_ */
