// Q140: Define a structure with enum Gender and print the person's gender.

#include <stdio.h>

enum Gender { MALE = 1, FEMALE, OTHER };

struct Person {
    char name[50];
    enum Gender gender;
};

int main() {
    struct Person person;
    int choice;

    printf("Enter name: ");
    scanf("%49s", person.name);
    printf("Enter gender (1=Male, 2=Female, 3=Other): ");
    scanf("%d", &choice);

    if (choice < MALE || choice > OTHER) {
        printf("Invalid gender.\n");
        return 0;
    }

    person.gender = (enum Gender)choice;
    printf("Name: %s\n", person.name);

    switch (person.gender) {
        case MALE: printf("Gender: Male\n"); break;
        case FEMALE: printf("Gender: Female\n"); break;
        case OTHER: printf("Gender: Other\n"); break;
    }
    return 0;
}
