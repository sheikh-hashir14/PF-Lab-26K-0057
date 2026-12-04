#include <stdio.h>
#include <stdlib.h>
 
static int readInt(const char *prompt, int *out){
    for (;;) {
        printf("%s", prompt);
        int result = scanf("%d", out);
        if (result == EOF)
            return 0;
 
        int ch, extra = 0;
        while ((ch = getchar()) != '\n' && ch != EOF)
            if (ch != ' ' && ch != '\t' && ch != '\r')
                extra = 1;
 
        if (result == 1 && !extra)
            return 1;
        printf("Please enter a whole number.\n");
    }
}
 
static int insertMark(int **marks, int *count, int index, int mark){
    int *temp = realloc(*marks, (size_t)(*count + 1) * sizeof **marks);
    if (temp == NULL)
        return 0;
    *marks = temp;

    for (int i = *count; i > index; i--)
        (*marks)[i] = (*marks)[i - 1];
 
    (*marks)[index] = mark;
    (*count)++;
    return 1;
}
 

static void deleteMark(int **marks, int *count, int index){
    /* Shift later elements left over the deleted one */
    for (int i = index; i < *count - 1; i++)
        (*marks)[i] = (*marks)[i + 1];
    (*count)--;
 
    if (*count == 0) {
        free(*marks);
        *marks = NULL;
        return;
    }
 
    int *temp = realloc(*marks, (size_t)*count * sizeof **marks);
    if (temp != NULL)
        *marks = temp;
}
 
static void displayMarks(const int *marks, int count){
    if (count == 0) {
        printf("No marks stored.\n");
        return;
    }
 
    long long sum = 0;
    int highest = marks[0];
    int lowest = marks[0];
 
    printf("Marks:\n");
    for (int i = 0; i < count; i++) {
        printf("  [%d] %d\n", i, marks[i]);
        sum += marks[i];
        if (marks[i] > highest)
            highest = marks[i];
        if (marks[i] < lowest)
            lowest = marks[i];
    }
    printf("Average = %.2f, Highest = %d, Lowest = %d\n",
           (double)sum / count, highest, lowest);
}
 
int main(){
    int *marks = NULL;
    int count = 0;
    int choice, index, mark;
 
    for (;;) {
        printf("\n1. Add  2. Insert  3. Delete  4. Display  5. Exit\n");
        if (!readInt("Choice: ", &choice) || choice == 5)
            break;
 
        switch (choice) {
        case 1:
            if (readInt("Mark: ", &mark) &&
                !insertMark(&marks, &count, count, mark))
                printf("Error: memory allocation failed.\n");
            break;
 
        case 2:
            if (!readInt("Index (from 0): ", &index))
                break;
            if (index < 0 || index > count) {
                printf("Invalid index. Use 0 to %d.\n", count);
                break;
            }
            if (readInt("Mark: ", &mark) &&
                !insertMark(&marks, &count, index, mark))
                printf("Error: memory allocation failed.\n");
            break;
 
        case 3:
            if (count == 0) {
                printf("No marks to delete.\n");
                break;
            }
            if (!readInt("Index (from 0): ", &index))
                break;
            if (index < 0 || index >= count) {
                printf("Invalid index. Use 0 to %d.\n", count - 1);
                break;
            }
            deleteMark(&marks, &count, index);
            break;
 
        case 4:
            displayMarks(marks, count);
            break;
 
        default:
            printf("Choose 1 to 5.\n");
        }
    }
 
    free(marks);
    marks = NULL;
    return 0;
}
 