// Q139: Show that enums store integers by printing their assigned values.

#include <stdio.h>

enum Example { LOW = 5, MEDIUM = 15, HIGH = 25 };

int main() {
    enum Example value;

    value = LOW;
    printf("LOW = %d\n", value);
    value = MEDIUM;
    printf("MEDIUM = %d\n", value);
    value = HIGH;
    printf("HIGH = %d\n", value);

    return 0;
}
