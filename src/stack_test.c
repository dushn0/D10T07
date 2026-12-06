#include "stack.h"

#include <stdio.h>

int test_push(void) {
    struct stack* stack = init();

    if (stack == NULL) {
        return FAIL;
    }

    if (push(stack, 10) != SUCCESS) {
        destroy(stack);
        return FAIL;
    }

    if (push(stack, 20) != SUCCESS) {
        destroy(stack);
        return FAIL;
    }

    if (stack->size != 2) {
        destroy(stack);
        return FAIL;
    }

    if (stack->data[0] != 10 || stack->data[1] != 20) {
        destroy(stack);
        return FAIL;
    }

    destroy(stack);

    return SUCCESS;
}

int test_pop(void) {
    struct stack* stack = init();

    if (stack == NULL) {
        return FAIL;
    }

    push(stack, 10);
    push(stack, 20);
    push(stack, 30);

    int value;

    if (pop(stack, &value) != SUCCESS) {
        destroy(stack);
        return FAIL;
    }

    if (value != 30) {
        destroy(stack);
        return FAIL;
    }

    if (pop(stack, &value) != SUCCESS) {
        destroy(stack);
        return FAIL;
    }

    if (value != 20) {
        destroy(stack);
        return FAIL;
    }

    destroy(stack);

    return SUCCESS;
}

int main(void) {
    int result = SUCCESS;

    if (test_push() == SUCCESS) {
        printf("SUCCESS\n");
    } else {
        printf("FAIL\n");
        result = FAIL;
    }

    if (test_pop() == SUCCESS) {
        printf("SUCCESS\n");
    } else {
        printf("FAIL\n");
        result = FAIL;
    }

    return result;
}
