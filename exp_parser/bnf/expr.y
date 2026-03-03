%{
#include <stdio.h>
#include <stdlib.h>

int yylex(void);
void yyerror(const char *s);
%}

%token DIGIT

%%

/* Simple: just require newline at the end */
input:  exp '\n'            { printf("Valid expression!\n"); }
    ;

exp:    exp '+' mult        
    |   exp '-' mult        
    |   mult                
    ;

mult:   mult '*' unary      
    |   mult '/' unary      
    |   mult '%' unary      
    |   unary               
    ;

unary:  '-' unary           
    |   '+' unary           
    |   primary             
    ;

primary: DIGIT              
    |   '(' exp ')'         
    ;

%%

int yylex(void) {
    int c;
    
    /* Skip spaces and tabs only (not newlines) */
    while ((c = getchar()) == ' ' || c == '\t')
        ;
    
    /* End of file - return 0 to signal done */
    if (c == EOF)
        return 0;
    
    /* Newline marks end of expression */
    if (c == '\n')
        return '\n';
    
    /* Check if it's a digit */
    if (c >= '0' && c <= '9')
        return DIGIT;
    
    /* Return operators and parentheses as themselves */
    return c;
}

void yyerror(const char *s) {
    fprintf(stderr, "Invalid expression!\n");
}

int main(void) {
    printf("Enter an expression:\n");
    yyparse();
    return 0;
}
