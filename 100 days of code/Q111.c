// Q111: Write a program to find the first negative integer in every subarray of size k.
// Print 0 for a window that contains no negative integer.
// Print the results separated by spaces.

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
        int firstNegative = 0;
        for (int j = i; j < i + k; j++) {
            if (arr[j] < 0) { firstNegative = arr[j]; break; }
        }
        printf("%d ", firstNegative);
    }
    printf("\n");
    return 0;
}
