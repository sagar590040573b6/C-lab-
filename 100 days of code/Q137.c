// Q137: Create an enum for user roles (ADMIN, USER, GUEST)
// and display a message based on the selected role.

#include <stdio.h>

enum Role { ADMIN, USER, GUEST };

int main() {
    int choice;
    printf("Enter role (0=ADMIN, 1=USER, 2=GUEST): ");
    scanf("%d", &choice);

    switch (choice) {
        case ADMIN: printf("Welcome, Admin. Full access granted.\n"); break;
        case USER: printf("Welcome, User. Standard access granted.\n"); break;
        case GUEST: printf("Welcome, Guest. Limited access granted.\n"); break;
        default: printf("Invalid role.\n");
    }
    return 0;
}
