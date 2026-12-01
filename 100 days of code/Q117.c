// Q117: Write a program to merge two sorted arrays into one sorted array.

#include <stdio.h>

int main() {
    int m, n;
    printf("Enter size of first array: ");
    scanf("%d", &m);
    if (m < 0) return 0;

    int a[m];
    printf("Enter first sorted array: ");
    for (int i = 0; i < m; i++) scanf("%d", &a[i]);

    printf("Enter size of second array: ");
    scanf("%d", &n);
    if (n < 0) return 0;

    int b[n], merged[m + n];
    printf("Enter second sorted array: ");
    for (int i = 0; i < n; i++) scanf("%d", &b[i]);

    int i = 0, j = 0, k = 0;
    while (i < m && j < n)
        merged[k++] = (a[i] <= b[j]) ? a[i++] : b[j++];
    while (i < m) merged[k++] = a[i++];
    while (j < n) merged[k++] = b[j++];

    printf("Merged array: ");
    for (i = 0; i < k; i++) printf("%d ", merged[i]);
    printf("\n");
    return 0;
}
