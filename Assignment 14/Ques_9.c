// Q9. Expand a calloc() array and copy its elements.

#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *arr1, *arr2;
    int i;

    arr1 = (int *)calloc(3, sizeof(int));

    if (arr1 == NULL)
    {
        printf("Memory allocation failed!");
        return 1;
    }

    printf("Enter 3 elements:\n");

    for (i = 0; i < 3; i++)
    {
        scanf("%d", &arr1[i]);
    }

    arr2 = (int *)calloc(5, sizeof(int));

    if (arr2 == NULL)
    {
        printf("Memory allocation failed!");

        free(arr1);
        return 1;
    }

    for (i = 0; i < 3; i++)
    {
        arr2[i] = arr1[i];
    }

    printf("Enter 2 more elements:\n");

    for (i = 3; i < 5; i++)
    {
        scanf("%d", &arr2[i]);
    }

    printf("\nFinal array elements:\n");

    for (i = 0; i < 5; i++)
    {
        printf("%d ", arr2[i]);
    }

    free(arr1);
    free(arr2);

    arr1 = NULL;
    arr2 = NULL;

    return 0;
}