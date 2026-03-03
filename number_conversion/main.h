#ifndef MAIN_H
#define MAIN_H
#include <stdlib.h>
#include <stdio.h>
void free_mem(char **c);
char *to_binary(int num);
char *to_hex(int num);
char *to_octal(int num);
void rev_str(char *str);
int read_ints(void);
#endif
