#include "main.h"

/**
 * main - entry point.
 *
 * Return: - int
 */

int main(void)
{
	int arr[ARR_SIZE];
	int temp, *start, *low_vl, *high_vl;

	start = arr;
	while (start < &arr[ARR_SIZE])
	{
		*start++ = read_ints();
	}

	low_vl = arr;
	while (low_vl < &arr[ARR_SIZE - 1])
	{
		high_vl = low_vl + 1;
		while (high_vl <= &arr[ARR_SIZE - 1])
		{
			if (*low_vl > *high_vl)
			{
				temp = *low_vl;
				*low_vl = *high_vl;
				*high_vl = temp;
			}
			high_vl++;
		}
		low_vl++;
	}

	start = arr;
	printf("%c", '[');
	while (start < &arr[ARR_SIZE])
	{
		printf("%d", *start);
		if (start < &arr[ARR_SIZE - 1])
		{
			printf("%c", ',');
		}
		start++;
	}
	printf("%c\n", ']');
	exit(EXIT_SUCCESS);
}
