#include "list.h"

#include <stdio.h>

int test_add_door(void) {
    struct door door1 = {1, 0};
    struct door door2 = {2, 1};

    struct node* root = init(door1);

    if (root == NULL) {
        return FAIL;
    }

    struct node* added = add_door(root, door2);

    if (added == NULL) {
        destroy(root);
        return FAIL;
    }

    if (root->next != added) {
        destroy(root);
        return FAIL;
    }

    if (added->door.id != 2 || added->door.status != 1) {
        destroy(root);
        return FAIL;
    }

    destroy(root);

    return SUCCESS;
}

int test_remove_door(void) {
    struct door door1 = {1, 0};
    struct door door2 = {2, 1};
    struct door door3 = {3, 0};

    struct node* root = init(door1);

    if (root == NULL) {
        return FAIL;
    }

    struct node* second = add_door(root, door2);

    if (second == NULL) {
        destroy(root);
        return FAIL;
    }

    struct node* third = add_door(second, door3);

    if (third == NULL) {
        destroy(root);
        return FAIL;
    }

    root = remove_door(second, root);

    if (root == NULL || root->next != third) {
        destroy(root);
        return FAIL;
    }

    if (root->door.id != 1 || root->next->door.id != 3) {
        destroy(root);
        return FAIL;
    }

    destroy(root);

    return SUCCESS;
}

int main(void) {
    int result = SUCCESS;

    if (test_add_door() == SUCCESS) {
        printf("SUCCESS\n");
    } else {
        printf("FAIL\n");
        result = FAIL;
    }

    if (test_remove_door() == SUCCESS) {
        printf("SUCCESS\n");
    } else {
        printf("FAIL\n");
        result = FAIL;
    }

    return result;
}