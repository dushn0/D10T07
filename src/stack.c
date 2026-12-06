#include "stack.h"

#include <stdlib.h>

struct stack* init(void) {
    struct stack* stack = malloc(sizeof(struct stack));

    if (stack == NULL) {
        return NULL;
    }

    stack->capacity = 4;
    stack->size = 0;
    stack->data = malloc(stack->capacity * sizeof(int));

    if (stack->data == NULL) {
        free(stack);
        return NULL;
    }

    return stack;
}

int push(struct stack* stack, int value) {
    if (stack == NULL) {
        return FAIL;
    }

    if (stack->size == stack->capacity) {
        int new_capacity = stack->capacity * 2;

        int* new_data = realloc(stack->data, new_capacity * sizeof(int));

        if (new_data == NULL) {
            return FAIL;
        }

        stack->data = new_data;
        stack->capacity = new_capacity;
    }

    stack->data[stack->size] = value;
    stack->size++;

    return SUCCESS;
}

int pop(struct stack* stack, int* value) {
    if (stack == NULL || value == NULL || stack->size == 0) {
        return FAIL;
    }

    stack->size--;
    *value = stack->data[stack->size];

    return SUCCESS;
}

void destroy(struct stack* stack) {
    if (stack != NULL) {
        free(stack->data);
        free(stack);
    }
}