#include "main.h"

/**
 * to_binary - function that converts a decimal number,
 * to its binary representation.
 * @num: int, a number to convert to binary.
 *
 * Return: a string
 */

char *to_binary(int num)
{
	char *res;
	int x, n = 0;

	res = malloc(33 * sizeof(char));
	if (res == NULL)
	return (NULL);
	while (num > 0)
	{
		x = num & 1;
		res[n] = '0' + x;
		num = num >> 1;
		n++;
	}
	res[n] = '\0';
	rev_str(res);
	return (res);
}
