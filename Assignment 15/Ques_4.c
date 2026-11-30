
// Q4: Append student records into students.txt

#include <stdio.h>

int main()
{
    FILE *fp;
    int n, i, roll;
    char name[50], line[200];
    float marks;

    fp = fopen("students.txt", "a");

    if (fp == NULL)
    {
        printf("File could not be opened!");
        return 1;
    }

    printf("Enter number of students: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        printf("\nEnter roll number: ");
        scanf("%d", &roll);

        printf("Enter name: ");
        scanf(" %[^\n]", name);

        printf("Enter marks: ");
        scanf("%f", &marks);

        if (fprintf(fp, "Roll: %d, Name: %s, Marks: %.2f\n",
                    roll, name, marks) < 0)
        {
            printf("Error writing record!");
            fclose(fp);
            return 1;
        }
    }

    fclose(fp);

    fp = fopen("students.txt", "r");

    if (fp == NULL)
    {
        printf("File could not be opened!");
        return 1;
    }

    printf("\nComplete Student Records:\n");

    while (fgets(line, sizeof(line), fp) != NULL)
        printf("%s", line);

    if (ferror(fp))
        printf("Error reading file!");

    fclose(fp);

    return 0;
}
