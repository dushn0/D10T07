#include <stdio.h>
#include <stdlib.h>

#include "documentation_module.h"
#include "print_module.h"

int main(void) {
    print_log(print_char, "SUCCESS");

    int* availability_mask = check_available_documentation_module(validate, Documents_count, Documents);

    if (availability_mask == NULL) {
        return 1;
    }

    char* documents[] = {"Linked lists", "Queues", "Maps", "Binary Trees"};

    for (int i = 0; i < Documents_count; i++) {
        printf("[%15s : %d]\n", documents[i], availability_mask[i]);
    }

    free(availability_mask);

    return 0;
}
