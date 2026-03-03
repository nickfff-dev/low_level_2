#include <stdio.h>
#include <stdlib.h>

void reverse_string(char *s, int start, int end);
int is_palindrome(char *s, int start, int end);
/**
 * reverse_string - function, reverses a string in place .
 * @s: pointer to char, first char in string to reverse
 * @start: int, index of the first element of the string
 * @end: int, index of last element
 * Return: void, reverses in place
 */

void reverse_string(char *s, int start, int end)
{
	char temp;

	if (start >= end)
	{
		return;
	}
	temp = *(s + end);
	*(s + end) = *(s + start);
	*(s + start) = temp;
	reverse_string(s, start + 1, end - 1);
}
/**
 * is_palindrome - function to check if a string is a palindrome
 * @s: pointer to the string
 * @start: int, first char index
 * @end: int, last char index
 * Return: int, 0 if not otherwise 1
 */
int is_palindrome(char *s, int start, int end)
{
	if (start >= end)
	{
		return (1);
	}
	if (*(s + start) == *(s + end))
		return (is_palindrome(s, start + 1, end - 1));
	return (0);
}
