#include "bst.h"

#include <stdlib.h>

t_btree* bstree_create_node(int item) {
    t_btree* node = malloc(sizeof(t_btree));

    if (node != NULL) {
        node->item = item;
        node->left = NULL;
        node->right = NULL;
    }

    return node;
}

void bstree_insert(t_btree* root, int item, int (*cmpf)(int, int)) {
    if (root == NULL || cmpf == NULL) {
        return;
    }

    t_btree* current = root;

    while (1) {
        int result = cmpf(item, current->item);

        if (result < 0) {
            if (current->left == NULL) {
                current->left = bstree_create_node(item);
                return;
            }

            current = current->left;
        } else {
            if (current->right == NULL) {
                current->right = bstree_create_node(item);
                return;
            }

            current = current->right;
        }
    }
}

int cmpf(int a, int b) {
    if (a < b) {
        return -1;
    }

    if (a > b) {
        return 1;
    }

    return 0;
}