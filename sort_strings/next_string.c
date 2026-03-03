#include <stdio.h>
#include <stdlib.h>
#define MAXLEN 80
char *next_string(void);
/**
 * next_string - function that reads chars to array
 * Return: Pointer to input string
 */

char *next_string(void)
{
	char *cum, *destination;
	int inpt;

	destination = (char *) malloc(sizeof(char) * MAXLEN);
	if (!destination)
	{
		return (0);
	}
	cum = destination;
	while ((inpt = getchar()) != '\n' && inpt != EOF)
	{
		if (cum < &destination[MAXLEN - 1])
			*cum++ = inpt;

	}
	if (cum == destination && (inpt == '\n' || inpt == EOF))
	{
		free(destination);
		return (0);
	}
	*cum = 0;
	return (destination);

}
