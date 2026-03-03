#include "main.h"

/**
  * read_ints - function that reads chars from stdin
  * function only works with number inputs
  * creates a decimal value from the chars
  * Return: int .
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
