#include <stdio.h>
#include <stdlib.h>

#define BATCH_SIZE 10
void vary_str_l(char *str);
/**
 * main - function program entry point
 * Return: int
 */
int main(void)
{
	char *str;

	if (BATCH_SIZE < 2)
	{
		fprintf(stderr, "buffer needs atleast a char an null byte\n");
		exit(EXIT_FAILURE);
	}

	str = (char *)malloc(sizeof(char) * BATCH_SIZE);
	if (!str)
	{
		fprintf(stderr, "Failed to allocate memory for str buffer\n");
		exit(EXIT_FAILURE);
	}

	vary_str_l(str);
	exit(EXIT_SUCCESS);
}
