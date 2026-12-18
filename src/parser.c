```c
#include "parser.h"
#include "error.h"
#include <ctype.h>

#define MAX_EXPRESSION_LENGTH 1024
#define TOKEN_DELIM " 	"

ast_node* parse_expression(char* input) {
    char* expression = strdup(input);
    char* token = strtok(expression, TOKEN_DELIM);
    if (!token) {
        free(expression);
        return NULL;
    }

    return parse_expression_recursive(token);
}

ast_node* parse_expression_recursive(char* token) {
    // Add parsing logic here
    return NULL;
}

void free_ast_node(ast_node* node) {
    // Add free logic here
}
