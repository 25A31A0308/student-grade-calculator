#include <stdio.h>

int main() {
    int subjects, i;
    float marks, total = 0, average;
    char grade[3];

    printf("Enter the number of subjects: ");
    scanf("%d", &subjects);

    for(i = 1; i <= subjects; i++) {
        printf("Enter marks for Subject %d: ", i);
        scanf("%f", &marks);
        total += marks;
    }

    average = total / subjects;

    if(average >= 90)
        printf("\nGrade: A+\n");
    else if(average >= 80)
        printf("\nGrade: A\n");
    else if(average >= 70)
        printf("\nGrade: B\n");
    else if(average >= 60)
        printf("\nGrade: C\n");
    else if(average >= 50)
        printf("\nGrade: D\n");
    else
        printf("\nGrade: F\n");

    printf("Average Percentage: %.2f%%\n", average);

    return 0;
}