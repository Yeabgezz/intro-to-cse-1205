#include <stdio.h>
#include <stdint.h>

int main(void)
{
	uint8_t a = 0;
	uint8_t b = 6;
	
	printf("\ta\t a == b\t a < b\t a > b\n");
	for (int i = 0; i <32; i++)
	{
		printf("\t%d\t %d\t %d\t %d\n", a , (a == b), (a < b), (a > b));
		a = (a+1)%16;
	}
	return (0);
}
