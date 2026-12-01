// Q134: Define an enum with SUCCESS, FAILURE, and TIMEOUT,
// and print messages according to the selected value.

#include <stdio.h>

enum Status { SUCCESS, FAILURE, TIMEOUT };

int main() {
    int choice;
    printf("Enter status (0=SUCCESS, 1=FAILURE, 2=TIMEOUT): ");
    scanf("%d", &choice);

    switch (choice) {
        case SUCCESS: printf("Operation successful.\n"); break;
        case FAILURE: printf("Operation failed.\n"); break;
        case TIMEOUT: printf("Operation timed out.\n"); break;
        default: printf("Invalid status.\n");
    }
    return 0;
}
