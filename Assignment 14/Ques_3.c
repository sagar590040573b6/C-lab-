// Q3. Display zero-initialized elements using calloc().

#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *arr, n, i;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    if (n <= 0)
    {
        printf("Invalid size!");
        return 1;
    }

    arr = (int *)calloc(n, sizeof(int));

    if (arr == NULL)
    {
        printf("Memory allocation failed!");
        return 1;
    }

    printf("\nInitial array elements:\n");

    for (i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }

    printf("\ncalloc() initializes memory to zero.");

    free(arr);
    arr = NULL;

    return 0;
}