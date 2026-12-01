// Q120: Write a program to take a string input and change it to sentence case.
// The first alphabetic character and the first alphabetic character after
// each sentence-ending '.', '?' or '!' are uppercase; other letters are lowercase.

#include <stdio.h>
#include <ctype.h>

int main() {
    char str[1000];
    int capitalizeNext = 1;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    for (int i = 0; str[i] != '\0'; i++) {
        unsigned char ch = (unsigned char)str[i];
        if (isalpha(ch)) {
            str[i] = capitalizeNext ? toupper(ch) : tolower(ch);
            capitalizeNext = 0;
        }
        if (str[i] == '.' || str[i] == '?' || str[i] == '!') capitalizeNext = 1;
    }

    printf("%s", str);
    return 0;
}
