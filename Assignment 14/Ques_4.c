// Q4. Find the largest and smallest array elements.

#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *arr, n, i;
    int largest, smallest;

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

    printf("Enter %d elements:\n", n);

    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    largest = arr[0];
    smallest = arr[0];

    for (i = 1; i < n; i++)
    {
        if (arr[i] > largest)
        {
            largest = arr[i];
        }

        if (arr[i] < smallest)
        {
            smallest = arr[i];
        }
    }

    printf("\nLargest element = %d", largest);
    printf("\nSmallest element = %d", smallest);

    free(arr);
    arr = NULL;

    return 0;
}