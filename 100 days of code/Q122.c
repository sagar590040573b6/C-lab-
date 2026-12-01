// Q122: Open an existing file (info.txt) and read all its lines using fgets()
// until EOF is reached. Print the contents to the console.

#include <stdio.h>

int main() {
    FILE *fp;
    char line[256];

    fp = fopen("info.txt", "r");
    if (fp == NULL) {
        printf("Unable to open info.txt\n");
        return 1;
    }

    while (fgets(line, sizeof(line), fp) != NULL)
        printf("%s", line);

    fclose(fp);
    return 0;
}
