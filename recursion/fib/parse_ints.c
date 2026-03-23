#include <stdio.h>
#include <stdlib.h>

int parse_signed_ints(void);
/**
 * parse_signed_ints - function, reads ints from stdin
 * Return: signed int
 */

int parse_signed_ints(void)
{
	int c, digits_seen, sign, num;

	sign = 1;
	digits_seen = 0;
	num = 0;

	while ((c = getchar()) != '\n')
	{
		if (c == '-')
		{
			if (digits_seen)
			{
				printf("invalid number");
				exit(EXIT_FAILURE);
			}
			digits_seen = 1;
			sign = -1;
		}
		else if (c >= '0' && c <= '9')
		{
			num = (num * 10) + (c - '0');
			digits_seen = 1;
		}
		else if (c != ' ')
		{
			printf("invalid character %c\n", c);
			exit(EXIT_FAILURE);
		}
	}
	num *= sign;
	return (num);
}
