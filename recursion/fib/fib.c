#include <stdio.h>
#include <stdlib.h>

int fib(int indx);
/**
 * fib - function, calculates the digit at a given index in fibonacci series
 * @indx: int
 * Return: int
 */

int fib(int indx)
{

	if (indx == 0)
		return (0);
	if (indx == 1 || indx == -1)
		return (1);
	if (indx < 0)
	{
		return (fib(indx + 2) - fib(indx + 1));
	}
	return (fib(indx - 1) + fib(indx - 2));
}
