#include <stdio.h>
#include <stdlib.h>

int read_numbers(void);
/**
 * read_numbers -  function that reads numbers from stdin
 * Return: int, entered number .
 */

int read_numbers(void)
{
	char n;
	int result = 0;

	while ((n = getchar()) != '\n')
	{
		if (n >= '0' && n <= '9')
		{
			result = (result * 10) + (n - '0');

		}
	}
	return (result);
}
