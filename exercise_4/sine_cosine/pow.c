#include <stdlib.h>
#include <stdio.h>

float pow(float x, int n);

/**
 * pow - function that returns x to the n power
 * Return: float
 */

float pow(float x, int n)
{
	float res;
	res = x ** n;
	return (res);
}
