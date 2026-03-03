#include <stdio.h>
#include <stdlib.h>

int str_comp(const char *a, const char *b);
/**
 * str_comp - function that compares two strings for equality
 * @a: pointer to first char of first string
 * @b: pointer to first char of second string
 * Return: int difference between first differing pair of chars
 */

int str_comp(const char *a, const char *b)
{
	if (!a || !b)
	{
		printf("invalid strings");
		exit(EXIT_FAILURE);
	}
	while ((*a != 0 && *b != 0) && (*a == *b))
	{
		a++;
		b++;
	}
	return (*a - *b);
}
