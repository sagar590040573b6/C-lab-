
// Q10: Search student record in a binary file

#include <stdio.h>

struct Student
{
    int roll;
    char name[50];
    float marks;
};

int main()
{
    FILE *fp;
    struct Student s;
    int searchRoll, found = 0;

    fp = fopen("students.dat", "rb");

    if (fp == NULL)
    {
        printf("File could not be opened!");
        return 1;
    }

    printf("Enter roll number to search: ");
    scanf("%d", &searchRoll);

    while (fread(&s, sizeof(s), 1, fp) == 1)
    {
        if (s.roll == searchRoll)
        {
            printf("\nStudent Record Found!");
            printf("\nRoll Number: %d", s.roll);
            printf("\nName: %s", s.name);
            printf("\nMarks: %.2f", s.marks);

            found = 1;
            break;
        }
    }

    if (ferror(fp))
        printf("\nError reading file!");
    else if (found == 0)
        printf("\nStudent record not found!");

    fclose(fp);

    return 0;
}
