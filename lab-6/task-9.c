
#include <stdio.h>

int main() {
    char str[50];
    int length = 0;
    int vowels = 0;
    int consonants = 0;
    int digits = 0;

    printf("Enter a word or sentence: ");
    if (fgets(str, sizeof(str), stdin) == NULL) {
        printf("Input error.\n");
        return 1;
    }

    while (str[length] != '\0' && str[length] != '\n') {
        length++;
    }
    str[length] = '\0';

    for (int i = 0; i < length; i++) {
        char ch = str[i];

        if (ch >= 'a' && ch <= 'z') {
            if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') {
                vowels++;
            } else {
                consonants++;
            }
        } else if (ch >= 'A' && ch <= 'Z') {
            if (ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U') {
                vowels++;
            } else {
                consonants++;
            }
        } else if (ch >= '0' && ch <= '9') {
            digits++;
        }
    }

    printf("Length = %d\n", length);
    printf("Vowels = %d\n", vowels);
    printf("Consonants = %d\n", consonants);
    printf("Digits = %d\n", digits);

    printf("Upper = ");
    for (int i = 0; i < length; i++) {
        char ch = str[i];

        if (ch >= 'a' && ch <= 'z') {
            ch = ch - ('a' - 'A');
        }

        printf("%c", ch);
    }
    printf("\n");

    printf("Reversed = ");
    for (int i = length - 1; i >= 0; i--) {
        printf("%c", str[i]);
    }
    printf("\n");

    return 0;
}
