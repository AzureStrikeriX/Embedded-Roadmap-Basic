#ifndef RCC_H_
#define RCC_H_

//Libreria estandar para usar los tipos de dato int
#include <stdint.h>

//Direccion base del periferico RCC
#define	RCC_BASE		0x40021000U

typedef struct						//Configuracion Registros RCC
{
	//volatile uint32_t DUMMY[12];
	volatile uint32_t CR;			//Offset: 0x00
	volatile uint32_t CFGR;			//Offset: 0x04
	volatile uint32_t CIR;			//Offset: 0x08
	volatile uint32_t APB2RSTR;		//Offset: 0x0C
	volatile uint32_t AP1B1RSTR;	//Offset: 0x010
	volatile uint32_t AHBENR;		//Offset: 0x14
	volatile uint32_t APB2ENR;		//Offset: 0x18
	volatile uint32_t APB1ENR;		//Offset: 0x1C
	volatile uint32_t BDCR;			//Offset: 0x20
	volatile uint32_t CSR;			//Offset: 0x24
}RCC_t;

//Se da de alta el periferico RCC con sus registros, todos mapeados adecuadamente a memoria
#define RCC			((RCC_t*)RCC_BASE)

//Mascara de Bits para habilitar el Puerto A de GPIO
#define GPIOAEN		(1U << 17)

//Mascara de Bits para habilitar el Puerto C de GPIO
#define GPIOCEN		(1U << 19)

void enablePORTA(void);
void enablePORTC(void);

#endif /* RCC_H_ */
