#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define BATCH_SIZE 10

void vary_str_l(char *str);

/**
 * vary_str_l - function that takes and prints strings of arbitrary length
 * @str: pointer to array of chars .
 * Return: void .
 */
void vary_str_l(char *str)
{
	int c, ch_read, diff;
	char *curr_p, *tmp_p;

	curr_p = str;
	ch_read = 0;

	while ((c = getchar()) != EOF)
	{
		if (c == '\n')
		{
			if (curr_p == str)
				continue;
			*curr_p = '\0'; /* close the buffer with a null byte*/
			printf("%s\n", str);
			free(str);
			str = (char *) malloc(sizeof(char) * BATCH_SIZE);
			curr_p = str;
			ch_read = 0;
			continue;
		}
		if (ch_read == BATCH_SIZE - 1)
		{
			*curr_p = '\0';
			diff = curr_p - str + 1;
			tmp_p = (char *) malloc(sizeof(char) * (diff + BATCH_SIZE));
			if (!tmp_p)
			{
				fprintf(stderr, "could not allocate additional memory\n");
				exit(EXIT_FAILURE);
			}
			strcpy(tmp_p, str);
			free(str);
			str = tmp_p;
			ch_read = 0;
			curr_p = str + diff - 1;


		}
		*curr_p++ = c;
		ch_read++;
	}
	if (curr_p - str)
	{
		curr_p = '\0';
		fprintf(stderr, "incomplete last line");
		printf("%s\n", curr_p);
	}
	free(str);
	exit(EXIT_SUCCESS);

}
