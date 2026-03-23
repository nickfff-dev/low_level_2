#include <stdio.h>
#include <stdlib.h>


int b_search(int arr[], int left, int right, int target);
/**
 * main - entry point
 * Return: int
 */

int main(void)
{
	int arr[5] = {1, 2, 3, 4, 5};

	printf("the index is %d\n", b_search(arr, 0, 4, 8));
	exit(EXIT_SUCCESS);
}
