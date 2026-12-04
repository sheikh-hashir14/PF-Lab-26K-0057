#include <stdio.h>

float average(const int *marks, int n);

int main(){
    int class1[] = {70, 80, 90};
    int class2[] = {60, 65};
    int class3[] = {85, 95, 75, 90};

    int *classes[3] = {class1, class2, class3};
    int sizes[3] = {3, 2, 4};

    float avg[3];
    int i, best = 0;

    for (i = 0; i < 3; i++)
    {
        avg[i] = average(classes[i], sizes[i]);
        printf("Class %d average = %.2f\n", i + 1, avg[i]);

        if (avg[i] > avg[best])
        {
            best = i;
        }
    }

    printf("Class %d is the best.\n", best + 1);

    return 0;
}

float average(const int *marks, int n){
    int sum = 0;
    int i;

    if (marks == NULL || n <= 0)
        return 0.0f;

    for (i = 0; i < n; i++)
    {
        sum += *(marks + i);
    }

    return (float)sum / n;
}
