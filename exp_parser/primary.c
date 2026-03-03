#include <stdio.h>
#include <stdlib.h>

int expr(void);
int primary(void);

/**
 * primary - function, <primary> ::= digit | (exp)
 * Return: int, result of the parsed expression
 */

int primary(void)
{
	int val, c;

	c = getchar();
	if (c >= '0' && c <= '9')
	{
		val = c - '0';
		goto out;
	}
	if (c == '(')
	{
		val = expr();
		getchar();
		goto out;
	}
	printf("error primary read %d\n", c);
	exit(EXIT_FAILURE);
out:
	return (val);
}
