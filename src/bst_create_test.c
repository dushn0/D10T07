#include <stdio.h>
#include <stdlib.h>

#include "bst.h"

int main(void) {
    t_btree* node1 = bstree_create_node(10);
    t_btree* node2 = bstree_create_node(20);

    if (node1 != NULL) {
        printf("item = %d, left = %p, right = %p\n", node1->item, (void*)node1->left, (void*)node1->right);
    } else {
        printf("Node 1 creation failed\n");
    }

    if (node2 != NULL) {
        printf("item = %d, left = %p, right = %p\n", node2->item, (void*)node2->left, (void*)node2->right);
    } else {
        printf("Node 2 creation failed\n");
    }

    free(node1);
    free(node2);

    return 0;
}
