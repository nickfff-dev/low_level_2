#include <stdlib.h>
#include <stdio.h>

void rec_func(void);

/**
 * rec_func - function that prints a list of numbers from 100 down to 1
 * Return: void.
 */

void rec_func(void)
{
	static int x;

	x++;
	if (x < 100)
		rec_func();
	printf("%d ", x);
	x--;
}
