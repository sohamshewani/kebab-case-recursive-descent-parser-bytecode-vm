```c
#ifndef KEBAB_CASE_PARSER_H
#define KEBAB_CASE_PARSER_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "types.h"

typedef struct ast_node ast_node;

typedef enum {
    AST_NODE_NONE,
    AST_NODE_NUMBER,
    AST_NODE_STRING,
    AST_NODE_BINARY,
    AST_NODE_UNARY,
    AST_NODE_CALL,
    AST_NODE_NAME
} ast_node_type;

typedef enum {
    BINARY_ADD,
    BINARY_SUBTRACT,
    BINARY_MULTIPLY,
    BINARY_DIVIDE,
    BINARY_EQUAL,
    BINARY_NOT_EQUAL,
    BINARY_LESS,
    BINARY_LESS_EQUAL,
    BINARY_GREATER,
    BINARY_GREATER_EQUAL
} binary_op;

typedef enum {
    UNARY_POSITIVE,
    UNARY_NEGATIVE,
    UNARY_NOT,
    UNARY_LENGTH
} unary_op;

ast_node* parse_expression(char* input);
void free_ast_node(ast_node* node);

#endif
