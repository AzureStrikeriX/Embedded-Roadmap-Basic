#include "RCC.h"
#include "GPIO.h"

int main()
{

	enablePORTA();
	setPINA5Output();
	setPINC13Input();

	while(1)
	{

		//Toggle del LED de la Placa
		togglePINA5();
		for(int i = 0; i < 100000; i++);	//Delay

		/*
		if(GPIO->IDR == 0)
		{
			setHIGHPINA5();
		}
		else
		{
			setLOWPINA5();
		}
		*/
		/*
		setHIGHPINA5();
		for(int i = 0; i < 100000; i++);
		setLOWPINA5();
		*/
	}
}
