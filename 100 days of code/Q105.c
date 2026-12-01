// Q105: Write a program to print the majority element in an integer array.
// A majority element occurs strictly more than floor(n/2) times.
// Print -1 if no majority element exists.

#include <stdio.h>

int main() {
    int n, candidate = 0, count = 0;
    printf("Enter array size: ");
    scanf("%d", &n);
    if (n <= 0) { printf("-1\n"); return 0; }

    int nums[n];
    printf("Enter array elements: ");
    for (int i = 0; i < n; i++) scanf("%d", &nums[i]);

    for (int i = 0; i < n; i++) {
        if (count == 0) candidate = nums[i];
        count += (nums[i] == candidate) ? 1 : -1;
    }

    count = 0;
    for (int i = 0; i < n; i++)
        if (nums[i] == candidate) count++;

    if (count > n / 2) printf("%d\n", candidate);
    else printf("-1\n");
    return 0;
}
