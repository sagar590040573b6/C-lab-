// Q102: Write a Program to take a sorted array arr[] and integer x as input.
// Find the index (0-based) of the first smallest element greater than or equal to x.
// Print -1 if no such element exists.

#include <stdio.h>

int main() {
    int n, x, index = -1;
    printf("Enter array size: ");
    scanf("%d", &n);
    if (n <= 0) { printf("-1\n"); return 0; }

    int arr[n];
    printf("Enter sorted array: ");
    for (int i = 0; i < n; i++) scanf("%d", &arr[i]);

    printf("Enter x: ");
    scanf("%d", &x);

    for (int i = 0; i < n; i++) {
        if (arr[i] >= x) { index = i; break; }
    }
    printf("%d\n", index);
    return 0;
}
