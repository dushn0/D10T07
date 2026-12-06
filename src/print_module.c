#include "print_module.h"

#include <stdio.h>
#include <time.h>

char print_char(char ch) { return putchar(ch); }

void print_log(char (*print)(char), char* message) {
    time_t current_time = time(NULL);
    struct tm* time_info = localtime(&current_time);

    char time_string[9];

    strftime(time_string, sizeof(time_string), "%H:%M:%S", time_info);

    char* prefix = Log_prefix;

    while (*prefix != '\0') {
        print(*prefix);
        prefix++;
    }

    print(' ');

    for (int i = 0; time_string[i] != '\0'; i++) {
        print(time_string[i]);
    }

    print(' ');

    while (*message != '\0') {
        print(*message);
        message++;
    }

    print('\n');
}

#ifdef QUEST_4
int main(void) {
    print_log(print_char, "System started");

    return 0;
}

#endif