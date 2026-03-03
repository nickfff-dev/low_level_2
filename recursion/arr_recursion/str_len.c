#include <stdlib.h>
#include <stdio.h>

int str_len(char *str);

/**
 * str_len - function, calculates length of a string .
 * @str: pointer to char, front of string
 * Return: int, length of the string
 */

int str_len(char *str)
{
	if (!str)
	{
		fprintf(stderr, "invalid string\n");
		exit(EXIT_FAILURE);
	}
	if (*str == '\0')
		return (0);
	return (1 + str_len(str + 1));
}
