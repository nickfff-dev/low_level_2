#include <stdio.h>
#include <stdlib.h>

/**
 * read_number - function that reads numbers from stdin
 * Return: int, number input
 */

int read_number(void)
{
	int result;
	char c;

	result = 0;
	while ((c = getchar()) != '\n')
	{
		if (c >= '0' && c <= '9')
			result = ((result * 10) + (c - '0'));
	}
	return (result);
}
