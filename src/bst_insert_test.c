#include <stdio.h>
#include <stdlib.h>

#include "bst.h"

void print_tree(t_btree* root, int level) {
    if (root == NULL) {
        return;
    }

    for (int i = 0; i < level; i++) {
        printf("  ");
    }

    printf("%d\n", root->item);

    print_tree(root->left, level + 1);
    print_tree(root->right, level + 1);
}

void free_tree(t_btree* root) {
    if (root == NULL) {
        return;
    }

    free_tree(root->left);
    free_tree(root->right);
    free(root);
}

int main(void) {
    printf("Test 1:\n");

    t_btree* root1 = bstree_create_node(10);

    bstree_insert(root1, 5, cmpf);
    bstree_insert(root1, 15, cmpf);
    bstree_insert(root1, 3, cmpf);
    bstree_insert(root1, 7, cmpf);

    print_tree(root1, 0);

    printf("\nTest 2:\n");

    t_btree* root2 = bstree_create_node(20);

    bstree_insert(root2, 10, cmpf);
    bstree_insert(root2, 30, cmpf);
    bstree_insert(root2, 5, cmpf);
    bstree_insert(root2, 15, cmpf);
    bstree_insert(root2, 25, cmpf);

    print_tree(root2, 0);

    free_tree(root1);
    free_tree(root2);

    return 0;
}
