// Q118: Write a program to find the missing number from an array containing
// distinct integers from 0 to n, with exactly one number missing.

#include <stdio.h>

int main() {
    int n;
    long long sum = 0;
    printf("Enter array size: ");
    scanf("%d", &n);
    if (n < 0) return 0;

    int arr[n];
    printf("Enter array elements: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        sum += arr[i];
    }

    long long expected = (long long)n * (n + 1) / 2;
    printf("%lld\n", expected - sum);
    return 0;
}
