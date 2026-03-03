#include <stdio.h>
#include <stdlib.h>

int primary(void);
int unary(void);

/**
 * unary - function that parses <unary> ::= <primary> | +<unary> | -<unary> .
 *
 * Return: integer result of expression .
 */

int unary(void)
{
	int val, c;

	switch (c = getchar())
	{
		default:
			ungetc(c, stdin);
			val = primary();
			break;
		case '+':
			val = unary();
			break;
		case '-':
			val = -unary();
			break;
	}
	return (val);
}
