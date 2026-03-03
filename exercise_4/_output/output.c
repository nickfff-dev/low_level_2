#include <stdlib.h>
#include <stdio.h>

static int col_num = 1, line_num = 1;
void output(void);
int curr_line_num(void);
int curr_col_num(void);
/**
 * output - function that takes a single character argument and
 * sends it to the program output with putchar
 * Return: int .
 */

void output(void)
{
	char s;

	while ((s = getchar()) != EOF)
	{
		if (s == '\n')
		{
			col_num = 1;
			line_num++;
			continue;
		}
		putchar(s);
		printf(" line %d column %d\n", curr_line_num(),
				curr_col_num());
		col_num++;
	}
}
/**
* curr_line_num - current printing line
* Return: int .
*/
int curr_line_num(void)
{
	return (line_num);
}
/**
* curr_col_num - current printing column
* Return: int .
*/
int curr_col_num(void)
{
	return (col_num);
}
