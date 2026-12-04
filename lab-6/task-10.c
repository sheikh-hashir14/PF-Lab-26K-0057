
#include <stdio.h>

int main() {
    char str[50];
    int again;

    do {
        int freq[26] = {0};
        int length = 0;
        int palindrome = 1;
        int maxIndex = 0;

        printf("Enter a word (0 to stop): ");
        if (scanf("%49s", str) != 1) {
            printf("Input error.\n");
            return 1;
        }

        if (str[0] == '0' && str[1] == '\0') {
            break;
        }

        while (str[length] != '\0') {
            length++;
        }

        for (int i = 0; i < length; i++) {
            char ch = str[i];

            if (ch >= 'A' && ch <= 'Z') {
                ch = ch - 'A' + 'a';
            }

            if (ch >= 'a' && ch <= 'z') {
                freq[ch - 'a']++;
            }
        }

        for (int i = 0; i < length / 2; i++) {
            char left = str[i];
            char right = str[length - 1 - i];

            if (left >= 'A' && left <= 'Z') {
                left = left - 'A' + 'a';
            }
            if (right >= 'A' && right <= 'Z') {
                right = right - 'A' + 'a';
            }

            if (left != right) {
                palindrome = 0;
                break;
            }
        }

        if (palindrome) {
            printf("Palindrome: Yes\n");
        } else {
            printf("Palindrome: No\n");
        }

        printf("Letter frequencies:\n");
        for (int i = 0; i < 26; i++) {
            if (freq[i] > 0) {
                printf("%c = %d\n", 'a' + i, freq[i]);
            }
        }

        for (int i = 1; i < 26; i++) {
            if (freq[i] > freq[maxIndex]) {
                maxIndex = i;
            }
        }

        printf("Most frequent = %c\n", 'a' + maxIndex);

        printf("Test another word? (1 = Yes, 0 = No): ");
        if (scanf("%d", &again) != 1) {
            printf("Invalid input.\n");
            return 1;
        }

    } while (again != 0);

    return 0;
}
