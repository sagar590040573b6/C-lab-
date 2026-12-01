// Q113: Write a program to find the kth smallest element in an integer array.

#include <stdio.h>

int main() {
    int n, k;
    printf("Enter array size: ");
    scanf("%d", &n);
    if (n <= 0) { printf("Invalid array size\n"); return 0; }

    int arr[n];
    printf("Enter array elements: ");
    for (int i = 0; i < n; i++) scanf("%d", &arr[i]);

    printf("Enter k: ");
    scanf("%d", &k);
    if (k < 1 || k > n) { printf("Invalid k\n"); return 0; }

    for (int i = 0; i < n - 1; i++)
        for (int j = 0; j < n - i - 1; j++)
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j]; arr[j] = arr[j + 1]; arr[j + 1] = temp;
            }

    printf("%d\n", arr[k - 1]);
    return 0;
}
