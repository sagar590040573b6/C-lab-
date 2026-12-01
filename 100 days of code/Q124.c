// Q124: Take source and destination filenames from the user.
// Copy all source-file content to the destination using fgetc() and fputc().

#include <stdio.h>

int main() {
    FILE *source, *destination;
    char sourceName[100], destinationName[100];
    int ch;

    printf("Enter source filename: ");
    scanf("%99s", sourceName);
    printf("Enter destination filename: ");
    scanf("%99s", destinationName);

    source = fopen(sourceName, "r");
    if (source == NULL) {
        printf("Cannot open source file.\n");
        return 1;
    }

    destination = fopen(destinationName, "w");
    if (destination == NULL) {
        printf("Cannot open destination file.\n");
        fclose(source);
        return 1;
    }

    while ((ch = fgetc(source)) != EOF)
        fputc(ch, destination);

    fclose(source);
    fclose(destination);
    printf("File copied successfully.\n");
    return 0;
}
