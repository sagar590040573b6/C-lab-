
// Q14: Clean and preprocess a CSV student dataset

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX 1000

struct Student
{
    int id, age;
    char name[50], gender[20];
    float marks, attendance;
    int missing;
};

int main()
{
    FILE *fp, *out, *report;
    struct Student s[MAX];
    char line[200], *token;

    int count = 0, duplicate = 0;
    int invalid = 0, corrected = 0;
    int finalCount = 0;
    int i, j, found;

    float totalMarks = 0, average;
    int validMarks = 0;

    fp = fopen("students.csv", "r");

    if (fp == NULL)
    {
        printf("Input file could not be opened!");
        return 1;
    }

    // Skip heading
    if (fgets(line, sizeof(line), fp) == NULL)
    {
        printf("CSV file is empty!");
        fclose(fp);
        return 1;
    }

    // Read CSV records
    while (fgets(line, sizeof(line), fp) != NULL)
    {
        if (line[0] == '\n' || line[0] == '\r')
            continue;

        if (count >= MAX)
        {
            printf("Maximum records reached!");
            break;
        }

        line[strcspn(line, "\r\n")] = '\0';

        token = strtok(line, ",");
        if (token == NULL) continue;
        s[count].id = atoi(token);

        token = strtok(NULL, ",");
        if (token == NULL) continue;
        strcpy(s[count].name, token);

        token = strtok(NULL, ",");
        if (token == NULL) continue;
        s[count].age = atoi(token);

        token = strtok(NULL, ",");
        if (token == NULL) continue;
        strcpy(s[count].gender, token);

        token = strtok(NULL, ",");
        if (token == NULL) continue;

        if (strlen(token) == 0)
        {
            s[count].marks = 0;
            s[count].missing = 1;
        }
        else
        {
            s[count].marks = atof(token);
            s[count].missing = 0;
        }

        token = strtok(NULL, ",");
        if (token == NULL) continue;
        s[count].attendance = atof(token);

        count++;
    }

    if (ferror(fp))
    {
        printf("Error reading CSV file!");
        fclose(fp);
        return 1;
    }

    fclose(fp);

    // Calculate average of valid available marks
    for (i = 0; i < count; i++)
    {
        if (!s[i].missing &&
            s[i].marks >= 0 && s[i].marks <= 100)
        {
            totalMarks += s[i].marks;
            validMarks++;
        }
    }

    if (validMarks == 0)
    {
        printf("No valid marks available!");
        return 1;
    }

    average = totalMarks / validMarks;

    // Check duplicates and invalid records
    for (i = 0; i < count; i++)
    {
        found = 0;

        for (j = 0; j < finalCount; j++)
        {
            if (s[i].id == s[j].id)
            {
                found = 1;
                break;
            }
        }

        if (found)
        {
            duplicate++;
            continue;
        }

        if (s[i].marks < 0 || s[i].marks > 100 ||
            s[i].attendance < 0 || s[i].attendance > 100)
        {
            invalid++;
            continue;
        }

        if (s[i].missing)
        {
            s[i].marks = average;
            corrected++;
        }

        s[finalCount] = s[i];
        finalCount++;
    }

    // Create cleaned CSV file
    out = fopen("cleaned_students.csv", "w");

    if (out == NULL)
    {
        printf("Output file could not be opened!");
        return 1;
    }

    if (fprintf(out, "ID,Name,Age,Gender,Marks,Attendance\n") < 0)
    {
        printf("Error writing heading!");
        fclose(out);
        return 1;
    }

    for (i = 0; i < finalCount; i++)
    {
        if (fprintf(out, "%d,%s,%d,%s,%.2f,%.2f\n",
                    s[i].id, s[i].name, s[i].age,
                    s[i].gender, s[i].marks,
                    s[i].attendance) < 0)
        {
            printf("Error writing cleaned data!");
            fclose(out);
            return 1;
        }
    }

    fclose(out);

    // Generate cleaning report
    report = fopen("cleaning_report.txt", "w");

    if (report == NULL)
    {
        printf("Report file could not be opened!");
        return 1;
    }

    fprintf(report, "DATA CLEANING REPORT\n");
    fprintf(report, "Original Records: %d\n", count);
    fprintf(report, "Duplicate Records: %d\n", duplicate);
    fprintf(report, "Invalid Records: %d\n", invalid);
    fprintf(report, "Corrected Records: %d\n", corrected);
    fprintf(report, "Final Records: %d\n", finalCount);

    fclose(report);

    // Display report
    printf("\nDATA CLEANING REPORT\n");
    printf("--------------------\n");
    printf("Original Records: %d\n", count);
    printf("Duplicate Records: %d\n", duplicate);
    printf("Invalid Records: %d\n", invalid);
    printf("Corrected Records: %d\n", corrected);
    printf("Final Records: %d\n", finalCount);

    printf("\nCleaned data saved in cleaned_students.csv");
    printf("\nReport saved in cleaning_report.txt");

    return 0;
}
