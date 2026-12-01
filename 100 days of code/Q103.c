// Q103: Write a Program to calculate the leftmost pivot index of an integer array.
// A pivot index has equal sums of elements strictly to its left and right.
// Print -1 if no pivot index exists.

#include <stdio.h>

int main() {
    int n;
    long long total = 0, left = 0;
    printf("Enter array size: ");
    scanf("%d", &n);
    if (n <= 0) { printf("-1\n"); return 0; }

    int arr[n];
    printf("Enter array elements: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        total += arr[i];
    }

    for (int i = 0; i < n; i++) {
        if (left == total - left - arr[i]) {
            printf("%d\n", i);
            return 0;
        }
        left += arr[i];
    }
    printf("-1\n");
    return 0;
}
