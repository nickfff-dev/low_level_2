#include <stdio.h>
#include <stdlib.h>

int str_comp(const char *a, const char *b);
const char *find_occ(char a, const char *b);

/**
 * main - entry point
 * Return: int
 */

int main(void)
{
	const char *str_a = "number";
	const char *str_b = "numser";
	char x = 'x';
	const char *res;

	res = find_occ(x, str_a);
	if (res)
		printf("%c\n", *res);
	printf("the ans is %d\n", str_comp(str_a, str_b));

	exit(EXIT_SUCCESS);
}
