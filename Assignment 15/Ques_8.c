
// Q8: Store and retrieve student records in a binary file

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
    int i;

    fp = fopen("students.dat", "wb");

    if (fp == NULL)
    {
        printf("File could not be opened!");
        return 1;
    }

    printf("Enter details of 5 students:\n");

    for (i = 0; i < 5; i++)
    {
        printf("\nEnter roll number: ");
        scanf("%d", &s.roll);

        printf("Enter name: ");
        scanf(" %49[^\n]", s.name);

        printf("Enter marks: ");
        scanf("%f", &s.marks);

        if (fwrite(&s, sizeof(s), 1, fp) != 1)
        {
            printf("Error writing record!");
            fclose(fp);
            return 1;
        }
    }

    fclose(fp);

    fp = fopen("students.dat", "rb");

    if (fp == NULL)
    {
        printf("File could not be opened!");
        return 1;
    }

    printf("\nStudent Records:\n");

    while (fread(&s, sizeof(s), 1, fp) == 1)
    {
        printf("\nRoll Number: %d", s.roll);
        printf("\nName: %s", s.name);
        printf("\nMarks: %.2f\n", s.marks);
    }

    if (ferror(fp))
        printf("Error reading file!");

    fclose(fp);

    return 0;
}
