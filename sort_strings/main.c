#include <stdio.h>
#include <stdlib.h>

#define MAXLEN 80
#define MAXSTRING 5

char *next_string(void);
void sort_arr(char **arr);
void print_array(char **arr);
void free_arr(char **arr);
/**
 * main - function program entry point
 * Return: int
 */
int main(void)
{
	char **p_array;
	int nstrings;

	p_array = (char **)malloc(sizeof(char * [MAXSTRING + 1]));

	if (!p_array)
	{
		printf("failed to allocate memory");
		free_arr(p_array);
		exit(EXIT_FAILURE);
	}
	for (nstrings = 0; nstrings < MAXSTRING &&
			(p_array[nstrings] = next_string()) != 0; nstrings++)
		;
	p_array[nstrings] = 0;
	sort_arr(p_array);
	print_array(p_array);
	free_arr(p_array);

	exit(EXIT_SUCCESS);
}
