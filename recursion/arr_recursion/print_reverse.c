#include <stdlib.h>
#include <stdio.h>

void print_reverse(int arr[], int size);

/**
 * print_reverse - function that prints array in reverse
 * @arr: array of ints
 * @size: number of elements in the array
 * Return: void
 */

void print_reverse(int arr[], int size)
{
	if (size < 1)
		return;
	printf("%d\n", *(arr + (size - 1)));
	print_reverse(arr, size - 1);
}
