#include <stdlib.h>
#include <stdio.h>

int fact(int x);

/**
 * fact - function that returns a factorial of x
 * Return: int .
 */

int fact(unsigned int x)
{

unsigned int res = 1;

	if (x > 1){
		res = res * fact(x - 1);
	}
	return (res);
}
