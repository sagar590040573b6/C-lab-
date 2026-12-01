// Q106: Write a program to find the next greater element for every array element.
// The next greater element is the nearest greater element to its right.
// Use a brute-force nested-loop approach (do not use a stack).
// Print results separated by commas.

#include <stdio.h>

int main() {
    int n;
    printf("Enter array size: ");
    scanf("%d", &n);
    if (n <= 0) return 0;

    int arr[n];
    printf("Enter array elements: ");
    for (int i = 0; i < n; i++) scanf("%d", &arr[i]);

    for (int i = 0; i < n; i++) {
        int next = -1;
        for (int j = i + 1; j < n; j++) {
            if (arr[j] > arr[i]) { next = arr[j]; break; }
        }
        printf("%d", next);
        if (i < n - 1) printf(", ");
    }
    printf("\n");
    return 0;
}
