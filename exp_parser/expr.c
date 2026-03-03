#include <stdio.h>
#include <stdlib.h>

int mult(void);
int expr(void);

/**
 * expr - function parses <exp> ::= <exp> + <mult> | <exp> - <mult> | <mult>
 *
 * Return: integer result of expression .
 */

int expr(void)
{
	int val, c;

	val = mult();
	for (;;)
	{
		switch (c = getchar())
		{
			default:
				ungetc(c, stdin);
				return (val);
			case '+':
				val = val + mult();
				break;
			case '-':
				val = val - mult();
				break;
		}
	}
}
