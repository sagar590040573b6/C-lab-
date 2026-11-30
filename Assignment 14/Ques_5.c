// Q5. Allocate and display one Student structure.

#include <stdio.h>
#include <stdlib.h>

struct Student
{
    int roll;
    char name[50];
    float marks;
};

int main()
{
    struct Student *ptr;

    ptr = (struct Student *)malloc(sizeof(struct Student));

    if (ptr == NULL)
    {
        printf("Memory allocation failed!");
        return 1;
    }

    printf("Enter Roll Number: ");
    scanf("%d", &ptr->roll);

    printf("Enter Name: ");
    scanf(" %[^\n]", ptr->name);

    printf("Enter Marks: ");
    scanf("%f", &ptr->marks);

    printf("\n--- Student Details ---\n");

    printf("Roll Number: %d\n", ptr->roll);
    printf("Name: %s\n", ptr->name);
    printf("Marks: %.2f\n", ptr->marks);

    free(ptr);
    ptr = NULL;

    return 0;
}