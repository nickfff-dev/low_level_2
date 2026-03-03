#include <stdio.h>
#include <stdlib.h>

void print_array(char **p_array);
/**
 * print_array -  function that prints a string of arrays
 * @p_array: pointer to an array of strings
 * Return: void
 */

void print_array(char **p_array)
{
	if(p_array && *p_array)
	{
		while (*p_array)
			printf("%s\n", *p_array++);
	}
}
