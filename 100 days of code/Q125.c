// Q125: Open an existing file in append mode and append a new line
// entered by the user without overwriting the existing content.

#include <stdio.h>

int main() {
    FILE *fp;
    char filename[100], line[500];

    printf("Enter filename: ");
    scanf("%99s", filename);

    fp = fopen(filename, "a");
    if (fp == NULL) {
        printf("Unable to open file.\n");
        return 1;
    }

    printf("Enter text to append: ");
    scanf(" %499[^\n]", line);

    fprintf(fp, "%s\n", line);
    fclose(fp);

    printf("Text appended successfully.\n");
    return 0;
}
