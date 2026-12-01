// Q126: Ask the user for a filename. Check whether it exists by opening
// it in read mode. If fopen() returns NULL, print an error; otherwise,
// read and display the file's contents.

#include <stdio.h>

int main() {
    FILE *fp;
    char filename[100];
    int ch;

    printf("Enter filename: ");
    scanf("%99s", filename);

    fp = fopen(filename, "r");
    if (fp == NULL) {
        printf("File does not exist or cannot be opened.\n");
        return 1;
    }

    printf("File contents:\n");
    while ((ch = fgetc(fp)) != EOF)
        putchar(ch);

    fclose(fp);
    return 0;
}
