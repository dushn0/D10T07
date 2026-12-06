CC = gcc
CFLAGS = -Wall -Wextra -Werror

TARGET_1 = ../build/Quest_1
TARGET_2 = ../build/Quest_2
TARGET_3 = ../build/Quest_3
TARGET_4 = ../build/Quest_4
TARGET_5 = ../build/Quest_5
TARGET_6 = ../build/Quest_6
TARGET_7 = ../build/Quest_7

.PHONY: all door_struct list_test stack_test print_module documentation_module bst_create_test bst_insert_test clean rebuild

all: door_struct list_test stack_test print_module documentation_module bst_create_test bst_insert_test

door_struct: $(TARGET_1)

$(TARGET_1): dmanager_module.c door_struct.h
	mkdir -p ../build
	$(CC) $(CFLAGS) dmanager_module.c -o $(TARGET_1)

list_test: $(TARGET_2)

$(TARGET_2): list.c list_test.c list.h
	mkdir -p ../build
	$(CC) $(CFLAGS) list.c list_test.c -o $(TARGET_2)

stack_test: $(TARGET_3)

$(TARGET_3): stack.c stack_test.c stack.h
	mkdir -p ../build
	$(CC) $(CFLAGS) stack.c stack_test.c -o $(TARGET_3)

print_module: $(TARGET_4)

$(TARGET_4): print_module.c print_module.h
	mkdir -p ../build
	$(CC) $(CFLAGS) -DQUEST_4 print_module.c -o $(TARGET_4)

documentation_module: $(TARGET_5)

$(TARGET_5): main_module_entry_point.c documentation_module.c print_module.c print_module.h documentation_module
	mkdir -p ../build
	$(CC) $(CFLAGS) main_module_entry_point.c documentation_module.c print_module.c -o $(TARGET_5)

bst_create_test: $(TARGET_6)

$(TARGET_6): bst.c bst_create_test.c bst.h
	mkdir -p ../build
	$(CC) $(CFLAGS) bst.c bst_create_test.c -o $(TARGET_6)

bst_insert_test: $(TARGET_7)

$(TARGET_7): bst.c bst_insert_test.c bst.h
	mkdir -p ../build
	$(CC) $(CFLAGS) bst.c bst_insert_test.c -o $(TARGET_7)

clean:
	rm -rf ../build

rebuild: clean all