// Q107: Write a program to find the previous greater element for every array element.
// The previous greater element is the nearest greater element to its left.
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
        int previous = -1;
        for (int j = i - 1; j >= 0; j--) {
            if (arr[j] > arr[i]) { previous = arr[j]; break; }
        }
        printf("%d", previous);
        if (i < n - 1) printf(", ");
    }
    printf("\n");
    return 0;
}
