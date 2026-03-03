#include <stdio.h>
#include <stdlib.h>

int expr(void);

/**
 * main - function, entry point .
 *
 * Return: int
 */

int main(void)
{
	int val;

	for (;;)
	{
		printf("Expression: ");
		val = expr();
		if (getchar() != '\n')
		{
			printf("error\n");
			while (getchar() != '\n')
				; /* NULL */
		}
		printf("the result is: %d\n", val);
	}
	exit(EXIT_SUCCESS);
}
