// Q114: Write a program to find the length of the longest substring
// without repeating characters.

#include <stdio.h>
#include <string.h>

int main() {
    char s[1000];
    int last[256], start = 0, maxLength = 0;

    printf("Enter a string: ");
    fgets(s, sizeof(s), stdin);
    s[strcspn(s, "\n")] = '\0';

    for (int i = 0; i < 256; i++) last[i] = -1;

    for (int i = 0; s[i] != '\0'; i++) {
        unsigned char ch = (unsigned char)s[i];
        if (last[ch] >= start) start = last[ch] + 1;
        last[ch] = i;
        if (i - start + 1 > maxLength) maxLength = i - start + 1;
    }

    printf("%d\n", maxLength);
    return 0;
}
