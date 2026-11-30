// Q1. Allocate and display one integer using malloc().

#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *ptr;

    ptr = (int *)malloc(sizeof(int));

    if (ptr == NULL)
    {
        printf("Memory allocation failed!");
        return 1;
    }

    printf("Enter an integer: ");
    scanf("%d", ptr);

    printf("Entered value = %d", *ptr);

    free(ptr);
    ptr = NULL;

    return 0;
}