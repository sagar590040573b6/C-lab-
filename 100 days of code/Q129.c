// Q129: Read integers separated by spaces from numbers.txt.
// Calculate and print their sum and average.

#include <stdio.h>

int main() {
    FILE *fp;
    int number, count = 0;
    long long sum = 0;

    fp = fopen("numbers.txt", "r");
    if (fp == NULL) {
        printf("Cannot open numbers.txt\n");
        return 1;
    }

    while (fscanf(fp, "%d", &number) == 1) {
        sum += number;
        count++;
    }

    fclose(fp);
    if (count == 0) {
        printf("No integers found in the file.\n");
    } else {
        printf("Sum: %lld\n", sum);
        printf("Average: %.2f\n", (double)sum / count);
    }
    return 0;
}
