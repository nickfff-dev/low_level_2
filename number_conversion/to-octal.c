#include "main.h"

/**
 * to_octal - function that converts a decimal number to its octal
 * representation.
 * @num: integer to convert.
 *
 * Return: a string.
 */

char *to_octal(int num)
{
	char *res;
	int temp, index = 0;

	res = malloc(12 * sizeof(char));
	if (res == NULL)
		return (NULL);
	while (num > 0)
	{
		temp = num & 7;
		res[index] = '0' + temp;
		num = num >> 3;
		index++;
	}
	res[index] = '\0';
	rev_str(res);
	return (res);
}
