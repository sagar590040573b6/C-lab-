// Q101: Write a Program to take a sorted array (nums[]) and an integer target as inputs.
// The array may contain repeated elements. Print the first and last occurrence and their indices.
// Print -1, -1 if target is not present.

#include <stdio.h>

int main() {
    int n, target, first = -1, last = -1;

    printf("Enter array size: ");
    scanf("%d", &n);
    if (n <= 0) {
        printf("-1 -1\n");
        return 0;
    }

    int nums[n];
    printf("Enter sorted array: ");
    for (int i = 0; i < n; i++) scanf("%d", &nums[i]);

    printf("Enter target: ");
    scanf("%d", &target);

    for (int i = 0; i < n; i++) {
        if (nums[i] == target) {
            if (first == -1) first = i;
            last = i;
        }
    }

    if (first == -1) printf("-1 -1\n");
    else {
        printf("First occurrence: %d\n", nums[first]);
        printf("Last occurrence: %d\n", nums[last]);
        printf("First index: %d\nLast index: %d\n", first, last);
    }
    return 0;
}
