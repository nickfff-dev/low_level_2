#include <stdlib.h>
#include <stdio.h>

void print_reverse(int arr[], int size);
int max_array(int arr[], int size);
int str_len(char *str);
void reverse_string(char *s, int start, int end);
int is_palindrome(char *s, int start, int end);
/**
 * main - function, program entry point
 * Return: int
 */

int main(void)
{
	char str[] = "kumany0ko";
	int arr[5] = {1, 2, 3, 4, 5};

	print_reverse(arr, 5);
	printf("max int in the array is %d\n", max_array(arr, 5));
	printf("length of str is %d\n", str_len(str));
	printf("the string %s is %s palindrome\n", str, is_palindrome(str, 0, 8) ? "a" : "not a");
	reverse_string(str, 0, 8);
	printf("%s\n", str);
	exit(EXIT_SUCCESS);
}
