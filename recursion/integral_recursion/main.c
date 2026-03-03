#include <stdio.h>
#include <stdlib.h>
int read_number(void);
int sum_digits(int x);
int count_digits(int x);
void print_down(int x);
void print_up(int x);
int sum(int x);
/**
 * main - funtion entrypoint of program
 * Return: int
 */

int main(void)
{
	int x;

	x = read_number();
	printf("\n");
	print_down(x);
	printf("\n");
	print_up(x);
	printf("\n");
	printf("%d\n", sum(x));
	printf("\n");
	printf("%d\n", count_digits(x));
	printf("%d\n", sum_digits(x));
	exit(EXIT_SUCCESS);
}
