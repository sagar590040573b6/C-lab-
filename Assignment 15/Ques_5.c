
// Q5: Read story.txt line by line and find longest line

#include <stdio.h>
#include <string.h>

int main()
{
    FILE *fp;
    char line[500], longest[500] = "";
    int lineNo = 0, maxLength = 0;
    int length;

    fp = fopen("story.txt", "r");

    if (fp == NULL)
    {
        printf("File could not be opened!");
        return 1;
    }

    printf("Story Contents:\n");

    while (fgets(line, sizeof(line), fp) != NULL)
    {
        lineNo++;
        printf("Line %d: %s", lineNo, line);

        length = strlen(line);

        if (length > 0 && line[length - 1] == '\n')
            length--;

        if (length > maxLength)
        {
            maxLength = length;
            strcpy(longest, line);
        }
    }

    if (ferror(fp))
    {
        printf("\nError reading file!");
        fclose(fp);
        return 1;
    }

    printf("\nTotal Lines: %d", lineNo);
    printf("\nLongest Line: %s", longest);
    printf("Length: %d characters", maxLength);

    fclose(fp);

    return 0;
}
