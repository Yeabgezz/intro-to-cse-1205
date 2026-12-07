#include <stdio.h>

int main(void)
{
	int a , b;
	
	printf("Please enter two integers.\n");
	printf("Enter the first integers: ");
	scanf("%d", &a);
	printf("\nEnter the second integers: ");
	scanf("%d", &b);
	
	printf("The value of A && B is %d \n", a && b);
	printf("The value of A || B is %d \n", a || b);
	printf("The value of !(A||B) is %d \n", !(a||b));

}
