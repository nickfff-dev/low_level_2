#include <stdio.h>
#include <stdlib.h>


int gcd(int a, int b);
/**
 * gcd - function, calculates the gcd of two ints using euclidian alg
 * exchange the first number with the second number and
 * second number with a mod b until a mod b is 0 .
 * @a: int, first number
 * @b: int, second number
 * Return: int the gcd
 */

int gcd(int a, int b)
{
	if ((a % b) == 0)
		return (b);
	return (gcd(b, a % b));
}
