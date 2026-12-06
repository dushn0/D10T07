#ifndef STACK_H
#define STACK_H

#define SUCCESS 0
#define FAIL 1

struct stack {
    int* data;
    int size;
    int capacity;
};

struct stack* init(void);
int push(struct stack* stack, int value);
int pop(struct stack* stack, int* value);
void destroy(struct stack* stack);

#endif
