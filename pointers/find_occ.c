#include <stdio.h>
#include <stdlib.h>

const char *find_occ(char a, const char *b);

/**
 * find_occ - function that finds first occurence of a char
 * @a: the char to search for
 * @b: the string to search in
 * Return: pointer to constant char that matches
 */

const char *find_occ(char a, const char *b)
{
	if (!b)
	{
		printf("invalid string");
		exit(EXIT_FAILURE);
	}
	while (*b && *b != a)
		b++;
	if (!*b)
		return (0);
	return (b);
}
