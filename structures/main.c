#include <stdio.h>
#include <stdlib.h>
#define ARR_SIZE 10

struct wp_char
{
	char wp_cval;
	short wp_font;
	short wp_psize;
} arr[ARR_SIZE];
void infun(struct wp_char *);
void sort_struct(struct wp_char arr[]);
void print_struct(struct wp_char *p_wpchar);

/**
 * main - function, entry point
 * Return: int, success or failure
 */

int main(void)
{
	struct wp_char *temp, *start;

	temp = arr;
	while (temp < (arr + ARR_SIZE))
	{
		infun(temp);
		if (temp->wp_cval == '\n')
			break;
		temp++;
	}

	if ((temp - arr) > 1)
	{
		sort_struct(arr);
	}
	start = arr;
	for (; start < temp; start++)
	{
		print_struct(start);
		printf("\n");
		printf("%s", "--------");
		printf("\n");
	}
	exit(EXIT_SUCCESS);
}
