// Q136: Use enum to represent menu choices (ADD, SUBTRACT, MULTIPLY)
// and perform the selected operation using switch.

#include <stdio.h>

enum Operation { ADD = 1, SUBTRACT, MULTIPLY };

int main() {
    enum Operation choice;
    double a, b;

    printf("Enter two numbers: ");
    scanf("%lf %lf", &a, &b);
    printf("1. ADD\n2. SUBTRACT\n3. MULTIPLY\nEnter choice: ");
    scanf("%d", (int *)&choice);

    switch (choice) {
        case ADD: printf("Result: %.2f\n", a + b); break;
        case SUBTRACT: printf("Result: %.2f\n", a - b); break;
        case MULTIPLY: printf("Result: %.2f\n", a * b); break;
        default: printf("Invalid choice\n");
    }
    return 0;
}
