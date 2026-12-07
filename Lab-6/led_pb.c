#include <stdio.h>
#include "sysfs_gpio.h"

int main(void)
{
	int Value = 1;
	int LED_pin = 13;
	int Switch_pin = 5;
	
	gpioOutput(LED_pin);
	gpioInput(Switch_pin);
	gpioWrite(LED_pin, Value);//Turn on
	
	while (gpioRead(Switch_pin)!= 1);
	gpioWrite(LED_pin,0);//Turn off
	
	return 0;
}
