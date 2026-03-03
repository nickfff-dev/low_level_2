#include <stdlib.h>
#include <stdio.h>

int abs_val(int);

int abs_val(int x)
{
	if (x < 0)
		return -x;
	return(x);
}

int main(void)
{
	int res;

	res = abs_val(-548);
	printf("%d\n", res);
	return (0);
}

