// Q112: Write a program to find the maximum sum of any contiguous subarray
// using Kadane's algorithm. If all elements are negative, print the largest element.

#include <stdio.h>

int main() {
    int n;
    printf("Enter array size: ");
    scanf("%d", &n);
    if (n <= 0) { printf("Invalid array size\n"); return 0; }

    int arr[n];
    printf("Enter array elements: ");
    for (int i = 0; i < n; i++) scanf("%d", &arr[i]);

    long long currentSum = arr[0], maxSum = arr[0];
    for (int i = 1; i < n; i++) {
        if (currentSum + arr[i] > arr[i]) currentSum += arr[i];
        else currentSum = arr[i];
        if (currentSum > maxSum) maxSum = currentSum;
    }
    printf("%lld\n", maxSum);
    return 0;
}
