
// Q6: Search and replace a word in a file

#include <stdio.h>
#include <string.h>

int main()
{
    FILE *fp1, *fp2;
    char line[500], word[50], replace[50];
    char result[1000], *pos, *start;
    int count = 0;

    fp1 = fopen("input.txt", "r");

    if (fp1 == NULL)
    {
        printf("Input file could not be opened!");
        return 1;
    }

    fp2 = fopen("output.txt", "w");

    if (fp2 == NULL)
    {
        printf("Output file could not be opened!");
        fclose(fp1);
        return 1;
    }

    printf("Enter word to search: ");
    scanf("%49s", word);

    printf("Enter replacement word: ");
    scanf("%49s", replace);

    while (fgets(line, sizeof(line), fp1) != NULL)
    {
        result[0] = '\0';
        start = line;

        while ((pos = strstr(start, word)) != NULL)
        {
            strncat(result, start, pos - start);
            strcat(result, replace);

            start = pos + strlen(word);
            count++;
        }

        strcat(result, start);

        if (fputs(result, fp2) == EOF)
        {
            printf("Error writing file!");
            fclose(fp1);
            fclose(fp2);
            return 1;
        }
    }

    if (ferror(fp1))
        printf("Error reading input file!");

    fclose(fp1);
    fclose(fp2);

    printf("\nReplacement completed!");
    printf("\nTotal replacements: %d", count);
    printf("\nModified data saved in output.txt");

    return 0;
}
