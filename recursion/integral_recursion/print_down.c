#include <stdio.h>
#include <stdlib.h>

void print_down(int x);
void print_up(int x);

/**
 * print_down - function prints from x to 1 .
 * @x: int, number to print
 * Return: void, just prints
 */

void print_down(int x)
{
	if (x <= 0)
	{
		return;
	}
	printf("%d\n", x);
	print_down(x - 1);
}

/**
 * print_up - function prints from 1 to x .
 * @x: int to prrint upto
 * Return: void, just prints
 */

void print_up(int x)
{
	if (x <= 0)
	{
		return;
	}
	print_up(x - 1);
	printf("%d\n", x);
}

