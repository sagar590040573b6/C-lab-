// Q130: Store multiple student records (name, roll number, marks) in a file
// using fprintf(). Then read them using fscanf() and display each record.

#include <stdio.h>

int main() {
    FILE *fp;
    int n, roll;
    char name[50];
    float marks;

    fp = fopen("students.txt", "w");
    if (fp == NULL) {
        printf("Cannot create file.\n");
        return 1;
    }

    printf("Enter number of students: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        printf("Enter name (one word), roll number and marks: ");
        scanf("%49s %d %f", name, &roll, &marks);
        fprintf(fp, "%s %d %.2f\n", name, roll, marks);
    }
    fclose(fp);

    fp = fopen("students.txt", "r");
    if (fp == NULL) {
        printf("Cannot read file.\n");
        return 1;
    }

    printf("\nStudent records:\n");
    while (fscanf(fp, "%49s %d %f", name, &roll, &marks) == 3)
        printf("Name: %s | Roll No: %d | Marks: %.2f\n", name, roll, marks);

    fclose(fp);
    return 0;
}
