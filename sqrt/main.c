#include <stdio.h>
#include <stdlib.h>
#define DELTA 0.001

double sqr_oot(double);

/**
  * main - The entry point of the program
  * Return: int .
 */
int main(void)
{
	int i;
	double result;

	for (i = 0; i <= 50; i++)
	{
		result = sqr_oot(i);
		printf("The approx square root of %d is %f\n", i, result);
	}
	return (0);
}

/**
  * sqr_oot - the function name
  * @x: parameter of type double .
  * Return: double .
 */
double sqr_oot(double x)
{
	double curr_approx, last_approx, diff;

	if (x < 0)
	{
		exit(0);
	}
	if (x == 0)
		return (0);
	if (x == 1)
		return (1);
	last_approx = x < 1 ? x : x / 2.0;
	do {
		curr_approx = (last_approx + x / last_approx) / 2.0;
		diff =  curr_approx - last_approx;
		if (diff < 0)
		{
			diff = -diff;
		}
		last_approx = curr_approx;
		} while (diff > DELTA);
		return (curr_approx);
	}
