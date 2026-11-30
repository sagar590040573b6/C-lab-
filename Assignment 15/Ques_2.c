
// Q2: Read notes.txt character by character

#include <stdio.h>
#include <ctype.h>

int main()
{
    FILE *fp;
    int ch, characters = 0;
    int words = 0, lines = 0;
    int inWord = 0, lastChar = 0;

    fp = fopen("notes.txt", "r");

    if (fp == NULL)
    {
        printf("File could not be opened!");
        return 1;
    }

    printf("File Contents:\n\n");

    while ((ch = fgetc(fp)) != EOF)
    {
        putchar(ch);
        characters++;
        lastChar = ch;

        if (ch == '\n')
            lines++;

        if (isspace((unsigned char)ch))
            inWord = 0;
        else if (inWord == 0)
        {
            words++;
            inWord = 1;
        }
    }

    if (characters > 0 && lastChar != '\n')
        lines++;

    printf("\nCharacters: %d", characters);
    printf("\nWords: %d", words);
    printf("\nLines: %d", lines);

    fclose(fp);

    return 0;
}
