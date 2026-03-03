#include "main.h"

/**
 * to_hex - function that converts a decimal number to its hexadecimal
 * representation.
 * @num: integer to convert.
 *
 * Return: a string
 */

char *to_hex(int num)
{
	char *res;
	int temp, index = 0;

	res = malloc(9 * sizeof(char));

	if (res == NULL)
	return (NULL);

	while (num > 0)
	{
		temp = num & 15;
		if (temp < 10)
		{
			res[index] = '0' + temp;
		}
		else
		{
			res[index] = 'A' + (temp - 10);
		}
		num = num >> 4;
		index++;
	}
	res[index]  = '\0';
	rev_str(res);
	return (res);
}
