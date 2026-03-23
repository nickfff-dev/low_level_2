
#include <stdio.h>
#include <stdlib.h>

int parse_signed_ints(void);
int fib(int indx);
/**
 * main - function, entry point
 * Return: int
 */

int main(void)
{
	int num;

	num = parse_signed_ints();
	printf("the fib of %d is %d\n", num, fib(num));
	exit(EXIT_SUCCESS);
}
