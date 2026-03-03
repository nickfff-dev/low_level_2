#include "main.h"

/**
 * read_ints - function that returns decimal value of
 * a string that it reads using getchar.
 * Return: int.
 */

int read_ints(void)
{
	int val, result = 0;

	while ((val = getchar()) != '\n')
	{
		if (val >= '0' && val <= '9')
		{
			result = (result * 10) + (val - '0');
		}
	}
	return (result);

}
