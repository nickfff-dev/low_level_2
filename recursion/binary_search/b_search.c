#include <stdio.h>
#include <stdlib.h>

int b_search(int arr[], int left, int right, int target);
/**
 * b_search - function, performs binary search for target in sorted array
 * @arr: int [], sorted array of integers
 * @left: index of start of array
 * @right: index of end of array
 * @target: int, target to find
 * Return: int, index of the target .
 */

int b_search(int arr[], int left, int right, int target)
{
	int indx;

	if (left > right)
		return (-1);

	indx = left + ((right - left) / 2);
	if (*(arr + indx) == target)
		return (indx);
	if (*(arr + indx) > target)
		return (b_search(arr, left, indx - 1, target));
	return (b_search(arr, indx + 1, right, target));
}
