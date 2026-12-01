// Q110: Write a program to find the maximum element in each subarray (window) of size k.
// Print the maximum elements from left to right, separated by spaces.

#include <stdio.h>

int main() {
    int n, k;
    printf("Enter array size: ");
    scanf("%d", &n);
    if (n <= 0) return 0;

    int arr[n];
    printf("Enter array elements: ");
    for (int i = 0; i < n; i++) scanf("%d", &arr[i]);

    printf("Enter k: ");
    scanf("%d", &k);
    if (k <= 0 || k > n) { printf("Invalid k\n"); return 0; }

    for (int i = 0; i <= n - k; i++) {
        int maximum = arr[i];
        for (int j = i + 1; j < i + k; j++)
            if (arr[j] > maximum) maximum = arr[j];
        printf("%d ", maximum);
    }
    printf("\n");
    return 0;
}
