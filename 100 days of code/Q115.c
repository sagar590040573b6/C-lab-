// Q115: Write a program to determine whether two lowercase strings are anagrams.
// Print "Anagram" or "Not Anagram".

#include <stdio.h>
#include <string.h>

int main() {
    char s[1000], t[1000];
    int frequency[26] = {0}, isAnagram = 1;

    printf("Enter first lowercase string: ");
    scanf("%999s", s);
    printf("Enter second lowercase string: ");
    scanf("%999s", t);

    if (strlen(s) != strlen(t)) isAnagram = 0;
    else {
        for (int i = 0; s[i] != '\0'; i++) {
            if (s[i] < 'a' || s[i] > 'z' || t[i] < 'a' || t[i] > 'z') {
                isAnagram = 0; break;
            }
            frequency[s[i] - 'a']++;
            frequency[t[i] - 'a']--;
        }
        for (int i = 0; i < 26; i++)
            if (frequency[i] != 0) isAnagram = 0;
    }

    printf("%s\n", isAnagram ? "Anagram" : "Not Anagram");
    return 0;
}
