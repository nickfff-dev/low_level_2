#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void sort_arr(char **p_array);
/**
 * sort_arr - function that sorts an array of strings
 * @p_array: pointer to an array of strings
 * Return: void sorts in place
 */

void sort_arr(char **p_array)
{
	char **curr_char, **next_char, *tmp;

	if (p_array != 0 && *p_array != 0)
	{
		curr_char = p_array;
		while (*curr_char != 0 && *(curr_char + 1) != 0)
		{
			next_char = curr_char + 1;
			while (*next_char != 0)
			{
				if (strcmp(*next_char, *curr_char) < 0)
				{
					tmp = *next_char;
					*next_char = *curr_char;
					*curr_char = tmp;


				}

				next_char++;
			}
			curr_char++;
		}
	}
}
