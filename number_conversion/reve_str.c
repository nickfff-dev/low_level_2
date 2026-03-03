#include "main.h"

/**
 * rev_str - function that reverses a string in place.
 * @str: pointer to a string.
 *
 * Return: void.
 */

void rev_str(char *str)
{
	char temp;
	int start, end, len;

	if (str == NULL)
	return;

	len = 0;
	while (str[len])
	{
		len += 1;
	}

	start = 0;
	end = len - 1;
	while (start < end)
	{
		temp = str[start];
		str[start] = str[end];
		str[end] = temp;
		start++;
		end--;
	}


}
