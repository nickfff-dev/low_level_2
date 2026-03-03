#include <stdlib.h>
#include <stdio.h>

int compare_ints(int a, int b);
int max_array(int arr[], int size);

/**
 * max_array - function, returns max of ints in array .
 * @arr: array of ints
 * @size: int, number of elements in the array
 * Return: int, the maximum int in the array .
 */

int max_array(int arr[], int size)
{
	if (size < 1)
	{
		fprintf(stderr, "empty array");
		exit(EXIT_FAILURE);
	}
	if (size == 1)
		return (*arr);
	return (compare_ints(*arr, max_array(arr + 1, size - 1)));
}


/**
 * compare_ints - function to return larger of its paramaters
 * @a: int
 * @b: int
 * Return: int the larger of the two
 */

int compare_ints(int a, int b)
{
	if (a > b)
		return (a);
	return (b);
}
