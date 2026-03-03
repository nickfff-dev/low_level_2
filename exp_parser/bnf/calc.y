%{
#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>

int yylex(void);
void yyerror(const char *s);
int result;
%}

%union {
    int value;
}

%token <value> NUMBER
%type <value> exp mult unary primary

%%

input:  exp                 { result = $1; }
    ;

exp:    exp '+' mult        { $$ = $1 + $3; }
    |   exp '-' mult        { $$ = $1 - $3; }
    |   mult                { $$ = $1; }
    ;

mult:   mult '*' unary      { $$ = $1 * $3; }
    |   mult '/' unary      { 
            if ($3 == 0) {
                yyerror("division by zero");
                $$ = 0;
            } else {
                $$ = $1 / $3;
            }
        }
    |   mult '%' unary      { $$ = $1 % $3; }
    |   unary               { $$ = $1; }
    ;

unary:  '-' unary           { $$ = -$2; }
    |   '+' unary           { $$ = $2; }
    |   primary             { $$ = $1; }
    ;

primary: NUMBER             { $$ = $1; }
    |   '(' exp ')'         { $$ = $2; }
    ;

%%

int yylex(void) {
    int c;
    
    while ((c = getchar()) == ' ' || c == '\t')
        ;
    
    if (c == '\n' || c == EOF)
        return 0;
    
    if (isdigit(c)) {
        int value = 0;
        while (isdigit(c)) {
            value = value * 10 + (c - '0');
            c = getchar();
        }
        ungetc(c, stdin);
        yylval.value = value;
        return NUMBER;
    }
    
    return c;
}

void yyerror(const char *s) {
    fprintf(stderr, "Error: %s\n", s);
}

int main(void) {
    printf("Calculator (enter expression):\n");
    if (yyparse() == 0) {
        printf("Result: %d\n", result);
    }
    return 0;
}
