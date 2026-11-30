// Q11. Create and display a dynamic 2D matrix.

#include <stdio.h>
#include <stdlib.h>

int main()
{
    int **arr;
    int rows, cols, i, j;

    printf("Enter number of rows: ");
    scanf("%d", &rows);

    printf("Enter number of columns: ");
    scanf("%d", &cols);

    if (rows <= 0 || cols <= 0)
    {
        printf("Invalid matrix size!");
        return 1;
    }

    arr = (int **)malloc(rows * sizeof(int *));

    if (arr == NULL)
    {
        printf("Memory allocation failed!");
        return 1;
    }

    for (i = 0; i < rows; i++)
    {
        arr[i] = (int *)malloc(cols * sizeof(int));

        if (arr[i] == NULL)
        {
            printf("Memory allocation failed!");

            for (j = 0; j < i; j++)
            {
                free(arr[j]);
            }

            free(arr);
            return 1;
        }
    }

    printf("\nEnter matrix elements:\n");

    for (i = 0; i < rows; i++)
    {
        for (j = 0; j < cols; j++)
        {
            scanf("%d", &arr[i][j]);
        }
    }

    printf("\nMatrix is:\n");

    for (i = 0; i < rows; i++)
    {
        for (j = 0; j < cols; j++)
        {
            printf("%d\t", arr[i][j]);
        }

        printf("\n");
    }

    for (i = 0; i < rows; i++)
    {
        free(arr[i]);
    }

    free(arr);
    arr = NULL;

    return 0;
}