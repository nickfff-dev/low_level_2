#include <stdio.h>
#include <stdlib.h>
#define ARR_SIZE 10
struct wp_char
{
	char wp_cval;
	short wp_font;
	short wp_psize;
};
void infun(struct wp_char *);
void sort_struct(struct wp_char arr[]);
void print_struct(struct wp_char *p_wpchar);

/**
 * sort_struct - function, sorts struct depending on wp_cval
 * @arr: array of structs of type wp_char
 * Return: void
 */
void sort_struct(struct wp_char arr[])
{
	struct wp_char *low_strct, *high_strct, tmp_strct;

	for (low_strct = arr; low_strct < (arr + (ARR_SIZE - 2)); low_strct++)
	{
		high_strct = low_strct + 1;
		while (high_strct < (arr + (ARR_SIZE - 1)))
		{
			if (low_strct->wp_cval > high_strct->wp_cval)
			{
				tmp_strct = *low_strct;
				low_strct->wp_cval = high_strct->wp_cval;
				low_strct->wp_font = high_strct->wp_font;
				low_strct->wp_psize = high_strct->wp_psize;
				*high_strct = tmp_strct;
			}
			high_strct++;
		}
	}

}

/**
 * infun - function, creates a wp_char struct with values from stdin
 * @wp_char: pointer to struct to wp_char struct
 * Return: void
 */

void infun(struct wp_char *wp_char)
{
	wp_char->wp_cval = getchar();
	wp_char->wp_font = 5;
	wp_char->wp_psize = 8;
}

/**
 * print_struct - function, prints struct in stdout
 * @p_wpchar: pointer to struct
 * Return: void
 */

void print_struct(struct wp_char *p_wpchar)
{
	printf("%c", '{');
	printf("%c", p_wpchar->wp_cval);
	printf("%c", ',');
	printf("%c", ' ');
	printf("%d", p_wpchar->wp_font);
	printf("%c", ',');
	printf("%c", ' ');
	printf("%d", p_wpchar->wp_psize);
	printf("%c", '}');
}
