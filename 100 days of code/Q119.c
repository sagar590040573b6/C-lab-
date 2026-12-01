// Q119: Write a program to find the one repeated element in an integer array.
// Assumption: the array has n elements, values are from 1 to n-1,
// and exactly one value is repeated once. Sum method uses one array traversal.

#include <stdio.h>

int main() {
    int n;
    long long sum = 0;
    printf("Enter array size: ");
    scanf("%d", &n);
    if (n < 2) { printf("Invalid array size\n"); return 0; }

    int arr[n];
    printf("Enter array elements from 1 to n-1: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        sum += arr[i];
    }

    long long expected = (long long)(n - 1) * n / 2;
    printf("%lld\n", sum - expected);
    return 0;
}
