// Q109: Write a program to find the maximum sum of all contiguous subarrays of size k.

#include <stdio.h>

int main() {
    int n, k;
    long long sum = 0, maxSum;
    printf("Enter array size: ");
    scanf("%d", &n);
    if (n <= 0) { printf("Invalid array size\n"); return 0; }

    int arr[n];
    printf("Enter array elements: ");
    for (int i = 0; i < n; i++) scanf("%d", &arr[i]);

    printf("Enter k: ");
    scanf("%d", &k);
    if (k <= 0 || k > n) { printf("Invalid k\n"); return 0; }

    for (int i = 0; i < k; i++) sum += arr[i];
    maxSum = sum;

    for (int i = k; i < n; i++) {
        sum += arr[i] - arr[i - k];
        if (sum > maxSum) maxSum = sum;
    }
    printf("%lld\n", maxSum);
    return 0;
}
