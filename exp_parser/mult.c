#include <stdio.h>
#include <stdlib.h>

int unary(void);
int mult(void);

/**
 * mult - function that parses <mult> ::= <unary> | <mult> + <unary> |
 * <mult> / <unary> | <mult> % <unary>
 *
 * Return: integer result of expression .
 */

int mult(void)
{
	int val, c;

	val = unary();
	for (;;)
	{
		switch (c = getchar())
		{
			default:
				ungetc(c, stdin);
				return (val);
			case '*':
				val = val * unary();
				break;
			case '/':
				val = val / unary();
				break;
			case '%':
				val = val % unary();
				break;
		}
	}
}
