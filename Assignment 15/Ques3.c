


// Q3: Copy source.txt into destination.txt

#include <stdio.h>

int main()
{
    FILE *fp1, *fp2;
    int ch, count = 0;

    fp1 = fopen("source.txt", "r");

    if (fp1 == NULL)
    {
        printf("Source file could not be opened!");
        return 1;
    }

    fp2 = fopen("destination.txt", "w");

    if (fp2 == NULL)
    {
        printf("Destination file could not be opened!");
        fclose(fp1);
        return 1;
    }

    while ((ch = fgetc(fp1)) != EOF)
    {
        if (fputc(ch, fp2) == EOF)
        {
            printf("Error copying file!");
            fclose(fp1);
            fclose(fp2);
            return 1;
        }

        count++;
    }

    if (ferror(fp1))
        printf("Error reading source file!");
    else
        printf("File copied successfully!\n");

    printf("Total characters copied: %d", count);

    fclose(fp1);
    fclose(fp2);

    return 0;
}
