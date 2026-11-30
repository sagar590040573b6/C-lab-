
// Q12: Demonstrate random access using file functions

#include <stdio.h>

int main()
{
    FILE *fp;
    int num, i, position;
    long location;

    fp = fopen("numbers.dat", "wb");

    if (fp == NULL)
    {
        printf("File could not be opened!");
        return 1;
    }

    printf("Enter 10 integers:\n");

    for (i = 0; i < 10; i++)
    {
        scanf("%d", &num);

        if (fwrite(&num, sizeof(num), 1, fp) != 1)
        {
            printf("Error writing data!");
            fclose(fp);
            return 1;
        }
    }

    fclose(fp);

    fp = fopen("numbers.dat", "rb");

    if (fp == NULL)
    {
        printf("File could not be opened!");
        return 1;
    }

    printf("\nEnter position (1-10): ");
    scanf("%d", &position);

    if (position < 1 || position > 10)
    {
        printf("Invalid position!");
        fclose(fp);
        return 1;
    }

    rewind(fp);

    location = (long)(position - 1) * sizeof(int);

    if (fseek(fp, location, SEEK_SET) != 0)
    {
        printf("Error accessing position!");
        fclose(fp);
        return 1;
    }

    printf("Current file position: %ld", ftell(fp));

    if (fread(&num, sizeof(num), 1, fp) == 1)
        printf("\nInteger at position %d: %d", position, num);
    else
        printf("\nError reading integer!");

    fclose(fp);

    return 0;
}
