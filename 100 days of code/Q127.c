// Q127: Read text from input.txt, convert all lowercase letters to uppercase,
// and write the converted text to output.txt.

#include <stdio.h>
#include <ctype.h>

int main() {
    FILE *input, *output;
    int ch;

    input = fopen("input.txt", "r");
    if (input == NULL) {
        printf("Cannot open input.txt\n");
        return 1;
    }

    output = fopen("output.txt", "w");
    if (output == NULL) {
        printf("Cannot create output.txt\n");
        fclose(input);
        return 1;
    }

    while ((ch = fgetc(input)) != EOF)
        fputc(toupper((unsigned char)ch), output);

    fclose(input);
    fclose(output);
    printf("Conversion completed. Check output.txt\n");
    return 0;
}
