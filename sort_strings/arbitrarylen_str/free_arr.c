#include <stdio.h>
#include <stdlib.h>

void free_arr(char **arr);

/**
 * free_arr - function that frees an dynakically allocated array
 * @arr: Pointer to the a pointer to the array
 * Return: void
 */

void free_arr(char **arr)
{
	char **tmp;

	if (!arr)
	{
		return;
	}
	tmp = arr;
	while (*tmp)
	{
		free(*tmp);
		*tmp = NULL;
		tmp++;

	}
	free(arr);
}
