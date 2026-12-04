#include <stdio.h>

int length(const char *s);
int countVowels(const char *s);
void reverseString(char *s);

int main(){
    char str[100];

    printf("Enter a string: ");
    scanf("%99s", str);

    printf("Length = %d\n", length(str));
    printf("Vowels = %d\n", countVowels(str));
    reverseString(str);

    printf("Reversed = %s\n", str);

    return 0;
}

int length(const char *s){
    int count = 0;

    if (s == NULL)
        return 0;

    while (*s != '\0')
    {
        count++;
        s++;
    }

    return count;
}

int countVowels(const char *s){
    int count = 0;

    if (s == NULL)
        return 0;

    while (*s != '\0')
    {
        if (*s == 'a' || *s == 'e' || *s == 'i' ||
            *s == 'o' || *s == 'u' || *s == 'A' ||
            *s == 'E' || *s == 'I' || *s == 'O' ||
            *s == 'U')
        {
            count++;
        }

        s++;
    }

    return count;
}

void reverseString(char *s){
    char *start, *end;
    char temp;

    if (s == NULL)
        return;

    if (*s == '\0')
        return;

    start = s;
    end = s;

    while (*end != '\0')
    {
        end++;
    }

    end--;

    while (start < end)
    {
        temp = *start;
        *start = *end;
        *end = temp;

        start++;
        end--;
    }
}
