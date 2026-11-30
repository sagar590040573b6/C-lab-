
// Q13: Read and analyze a CSV student dataset

#include <stdio.h>

struct Student
{
    int id;
    char name[50];
    int age;
    char gender[20];
    float marks;
    float attendance;
};

int main()
{
    FILE *fp;
    struct Student s, topper;
    char line[200];
    int count = 0;
    float totalMarks = 0;
    float totalAttendance = 0;
    float highest = -1, lowest = 101;

    fp = fopen("students.csv", "r");

    if (fp == NULL)
    {
        printf("CSV file could not be opened!");
        return 1;
    }

    // Skip heading
    if (fgets(line, sizeof(line), fp) == NULL)
    {
        printf("CSV file is empty!");
        fclose(fp);
        return 1;
    }

    while (fgets(line, sizeof(line), fp) != NULL)
    {
        if (sscanf(line, "%d,%49[^,],%d,%19[^,],%f,%f",
                   &s.id, s.name, &s.age, s.gender,
                   &s.marks, &s.attendance) != 6)
        {
            printf("Invalid CSV record skipped.\n");
            continue;
        }

        count++;
        totalMarks += s.marks;
        totalAttendance += s.attendance;

        if (s.marks > highest)
        {
            highest = s.marks;
            topper = s;
        }

        if (s.marks < lowest)
            lowest = s.marks;
    }

    if (ferror(fp))
    {
        printf("Error reading file!");
        fclose(fp);
        return 1;
    }

    fclose(fp);

    if (count == 0)
    {
        printf("No records found!");
        return 0;
    }

    printf("\nTotal Records: %d", count);
    printf("\nAverage Marks: %.2f", totalMarks / count);
    printf("\nHighest Marks: %.2f", highest);
    printf("\nLowest Marks: %.2f", lowest);
    printf("\nAverage Attendance: %.2f%%",
           totalAttendance / count);

    printf("\n\nTopper Details:");
    printf("\nID: %d", topper.id);
    printf("\nName: %s", topper.name);
    printf("\nAge: %d", topper.age);
    printf("\nGender: %s", topper.gender);
    printf("\nMarks: %.2f", topper.marks);
    printf("\nAttendance: %.2f%%", topper.attendance);

    return 0;
}
