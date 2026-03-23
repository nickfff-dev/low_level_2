#include <stdio.h>
#include <stdlib.h>


int read_numbers(void);
int gcd(int a, int b);
/**
 * main - function, entry point
 * Return: int
 */

int main(void)
{
	int x, y;

	printf("please enter larger number: ");
	x = read_numbers();
	printf("enter the smaller number: ");
	y = read_numbers();
	printf("the gcd of %d and %d is %d\n", x, y, gcd(x, y));
	exit(EXIT_SUCCESS);
}
