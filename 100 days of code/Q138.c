// Q138: Print all enum names and their integer values using a loop.

#include <stdio.h>

enum Color { RED, GREEN, BLUE, YELLOW, BLACK };

int main() {
    const char *names[] = {"RED", "GREEN", "BLUE", "YELLOW", "BLACK"};

    for (int i = RED; i <= BLACK; i++)
        printf("%s = %d\n", names[i], i);

    return 0;
}
