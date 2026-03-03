#include "main.h"

/**
 * free_mem - function that frees dynamically allocated memory.
 * @c: pointer to pointer of an array of chars.
 *
 * Return: void, returns nothing.
 */

void free_mem(char **c)
{
	if (c != NULL && *c != NULL)
	{
		free(*c);
		*c = NULL;
	}
}
