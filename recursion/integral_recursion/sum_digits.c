#include <stdio.h>
#include <stdlib.h>

int sum_digits(int x);
int count_digits(int x);
int sum(int x);

/**
 * sum - function that returns sum of number from 1 to x.
 * @x: int, number to use
 * Return: int sum from 1 to x
 */


int sum(int x)
{
	if (x <= 0)
	{
		return (0);
	}
	return (x + sum(x - 1));
}

/**
 * sum_digits - function that sums up the digits in a number
 * @x: int number to use
 * Return: int sum of digits in x
 */

int sum_digits(int x)
{
	if (x == 0)
	{
		return (0);
	}
	return ((x % 10) + sum_digits(x / 10));
}


/**
 * count_digits - function that counts the digits in a number .
 * @x: integer to use
 * Return: int number of digits in x
 */

int count_digits(int x)
{
	if (x == 0)
	{
		return (0);
	}
	return (1 + count_digits(x / 10));

}
