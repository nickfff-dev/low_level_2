#include "main.h"

/**
 * main - entry point.
 *
 * Return: int EXIT_SUCCESS if successful EXIT_ERROR if unsuccessful.
 */

int main(void)
{
	int i;
	char *bin, *hex, *oct;

	i = read_ints();
	printf("%d in decimal is %d\n", i, i);

	bin = to_binary(i);
	printf("%d in binary is %s\n", i, bin);
	free_mem(&bin);

	hex = to_hex(i);
	printf("%d in hexadecimal is %s\n", i, hex);
	free_mem(&hex);

	oct = to_octal(i);
	printf("%d in octal is %s\n", i, oct);
	free_mem(&oct);

	return (0);
}
