#include <stdio.h>
#include "sysfs_gpio.h"

int main(void)
{
	int TRIGGER = 6;
	int ECHOR = 13;
	
	gpioOutput(TRIGGER);
	gpioInput(ECHOR);
	
	gpioWrite(TRIGGER,1);
	gpioWrite(TRIGGER,0);
	
	int count = 0;
	while(gpioRead(ECHOR) == 0);
	
	
	while(gpioRead(ECHOR) == 1)
	{
		count++;
	}
	
	printf("The raw count value is %d.\n", count);
	printf("The converted value in centimeters is %d cm. \n", (count * 122) / 25);
}

