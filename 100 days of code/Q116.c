// Q116: Write a program to find two distinct indices whose values add up to target.
// Print the two indices separated by a space, or -1 -1 if no solution exists.

#include <stdio.h>

int main() {
    int n, target;
    printf("Enter array size: ");
    scanf("%d", &n);
    if (n <= 0) { printf("-1 -1\n"); return 0; }

    int nums[n];
    printf("Enter positive array elements: ");
    for (int i = 0; i < n; i++) scanf("%d", &nums[i]);

    printf("Enter target: ");
    scanf("%d", &target);

    for (int i = 0; i < n; i++)
        for (int j = i + 1; j < n; j++)
            if (nums[i] + nums[j] == target) {
                printf("%d %d\n", i, j);
                return 0;
            }

    printf("-1 -1\n");
    return 0;
}
