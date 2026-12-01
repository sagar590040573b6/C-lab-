// Q104: Write a Program to find the pivot integer x from 1 to n.
// The sum from 1 through x must equal the sum from x through n.
// Print -1 if no pivot integer exists.

#include <stdio.h>

int main() {
    long long n, total, x, left, right;
    printf("Enter n: ");
    scanf("%lld", &n);
    if (n < 1) { printf("-1\n"); return 0; }

    total = n * (n + 1) / 2;
    for (x = 1; x <= n; x++) {
        left = x * (x + 1) / 2;
        right = total - (x - 1) * x / 2;
        if (left == right) {
            printf("%lld\n", x);
            return 0;
        }
    }
    printf("-1\n");
    return 0;
}
