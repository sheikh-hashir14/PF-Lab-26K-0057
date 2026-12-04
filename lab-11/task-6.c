#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
 
int main(){
    size_t capacity = 4;
    size_t length = 0;
    int ch;
 
    char *str = malloc(capacity);
    if(str == NULL){
        fprintf(stderr, "Error: malloc failed\n");
        return 1;
    }
 
    printf("Enter a line of text: ");
    while((ch = getchar()) != '\n' && ch != EOF){
        if(length + 1 == capacity){
            char *temp = realloc(str, capacity * 2);
            if(temp == NULL){
                fprintf(stderr, "Error: realloc failed\n");
                free(str);
                str = NULL;
                return 1;
            }
            str = temp;
            capacity *= 2;
        }
        str[length++] = (char)ch;
    }
    str[length] = '\0';
 
    int vowels = 0;
    printf("Reversed = ");
    for(size_t i = length; i > 0; i--){
        char c = str[i - 1];
        putchar(c);
        if(strchr("aeiou", tolower((unsigned char)c)) != NULL && c != '\0')
            vowels++;
    }
    printf("\nVowels = %d\n", vowels);
 
    free(str);
    str = NULL;
    return 0;
}
