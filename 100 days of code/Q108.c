// Q108: Write a program to print an answer array where answer[i] is the product
// of all elements of nums except nums[i]. Do not use division.

#include <stdio.h>

int main() {
    int n;
    printf("Enter array size: ");
    scanf("%d", &n);
    if (n <= 0) return 0;

    int nums[n];
    long long answer[n], prefix = 1, suffix = 1;

    printf("Enter array elements: ");
    for (int i = 0; i < n; i++) scanf("%d", &nums[i]);

    for (int i = 0; i < n; i++) {
        answer[i] = prefix;
        prefix *= nums[i];
    }
    for (int i = n - 1; i >= 0; i--) {
        answer[i] *= suffix;
        suffix *= nums[i];
    }

    printf("Answer: ");
    for (int i = 0; i < n; i++) printf("%lld ", answer[i]);
    printf("\n");
    return 0;
}
