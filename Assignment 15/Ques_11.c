
// Q11: Update student marks in a binary file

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
    float newMarks;

    fp = fopen("students.dat", "rb+");

    if (fp == NULL)
    {
        printf("File could not be opened!");
        return 1;
    }

    printf("Enter roll number to update: ");
    scanf("%d", &searchRoll);

    while (fread(&s, sizeof(s), 1, fp) == 1)
    {
        if (s.roll == searchRoll)
        {
            printf("\nStudent Name: %s", s.name);
            printf("\nOld Marks: %.2f", s.marks);

            printf("\nEnter new marks: ");
            scanf("%f", &newMarks);

            s.marks = newMarks;

            if (fseek(fp, -(long)sizeof(s), SEEK_CUR) != 0)
            {
                printf("Error locating record!");
                fclose(fp);
                return 1;
            }

            if (fwrite(&s, sizeof(s), 1, fp) != 1)
            {
                printf("Error updating record!");
                fclose(fp);
                return 1;
            }

            printf("\nRecord updated successfully!");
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
