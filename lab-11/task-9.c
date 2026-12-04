#include <stdio.h>
#include <stdlib.h>
#include <string.h>
 
static char *readLine(){
    size_t capacity = 4;
    size_t length = 0;
    int ch;
 
    char *buf = malloc(capacity);
    if (buf == NULL)
        return NULL;
 
    while((ch = getchar()) != '\n' && ch != EOF){
        if (length + 1 == capacity) {
            char *temp = realloc(buf, capacity * 2);
            if (temp == NULL) {
                free(buf);
                buf = NULL;
                return NULL;
            }
            buf = temp;
            capacity *= 2;
        }
        buf[length++] = (char)ch;
    }
 
    if(ch == EOF && length == 0){
        free(buf);
        buf = NULL;
        return NULL;
    }
    buf[length] = '\0';
 
    char *exact = realloc(buf, length + 1);
    if (exact == NULL){
        free(buf);
        buf = NULL;
        return NULL;
    }
    return exact;
}
 
static void freeNames(char **names, int count){
    for (int i = 0; i < count; i++) {
        free(names[i]);
        names[i] = NULL;
    }
    free(names);
}
 
int main(){
    int n, ch;
 
    printf("Enter n: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        fprintf(stderr, "Error: n must be a positive integer\n");
        return 1;
    }
    /* Discard the rest of the line holding n */
    while ((ch = getchar()) != '\n' && ch != EOF);
 
    char **names = malloc((size_t)n * sizeof *names);
    if (names == NULL) {
        fprintf(stderr, "Error: malloc failed\n");
        return 1;
    }
 
    for (int i = 0; i < n; i++) {
        printf("Enter name %d: ", i + 1);
        names[i] = readLine();
        if (names[i] == NULL || names[i][0] == '\0') {
            fprintf(stderr, "Error: could not read name\n");
            freeNames(names, i + 1);   /* free(NULL) is safe */
            names = NULL;
            return 1;
        }
    }
 
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (strcmp(names[j], names[j + 1]) > 0) {
                char *tmp = names[j];
                names[j] = names[j + 1];
                names[j + 1] = tmp;
            }
        }
    }
 
    printf("Sorted names:\n");
    int longest = 0;
    for (int i = 0; i < n; i++) {
        printf("%s\n", names[i]);
        if (strlen(names[i]) > strlen(names[longest]))
            longest = i;
    }
    printf("Longest name: %s\n", names[longest]);
 
    freeNames(names, n);
    names = NULL;
    return 0;
}