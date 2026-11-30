
// Q7: Display statistics of a text file

#include <stdio.h>
#include <ctype.h>

int main()
{
    FILE *fp;
    int ch;
    int characters = 0, words = 0, lines = 0;
    int digits = 0, alphabets = 0;
    int spaces = 0, special = 0;
    int inWord = 0, lastChar = 0;

    fp = fopen("input.txt", "r");

    if (fp == NULL)
    {
        printf("File could not be opened!");
        return 1;
    }

    while ((ch = fgetc(fp)) != EOF)
    {
        characters++;
        lastChar = ch;

        if (isalpha((unsigned char)ch))
            alphabets++;
        else if (isdigit((unsigned char)ch))
            digits++;
        else if (ch == ' ')
            spaces++;
        else if (ch != '\n' && ch != '\t')
            special++;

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

    if (ferror(fp))
    {
        printf("Error reading file!");
        fclose(fp);
        return 1;
    }

    printf("\nFile Statistics:\n");
    printf("Characters: %d\n", characters);
    printf("Words: %d\n", words);
    printf("Lines: %d\n", lines);
    printf("Digits: %d\n", digits);
    printf("Alphabets: %d\n", alphabets);
    printf("Spaces: %d\n", spaces);
    printf("Special Characters: %d\n", special);

    fclose(fp);

    return 0;
}
