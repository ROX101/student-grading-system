#include <stdio.h>

float calcAverage(int marks[], int n) {
    int sum = 0;
    for(int i = 0; i < n; i++) {
        sum += marks[i];
    }
    return (float)sum / n;
}

char calcGrade(float avg) {
    if(avg >= 90) return 'A';
    else if(avg >= 75) return 'B';
    else if(avg >= 60) return 'C';
    else if(avg >= 40) return 'D';
    else return 'F';
}

int main() {
    char name[50];
    int marks[5];

    printf("Enter student name: ");
    scanf("%s", name);

    printf("Enter marks in 5 subjects:\n");
    for(int i = 0; i < 5; i++) {
        printf("Subject %d: ", i+1);
        scanf("%d", &marks[i]);
    }

    float avg = calcAverage(marks, 5);
    char grade = calcGrade(avg);

    printf("\n----- RESULT -----\n");
    printf("Name   : %s\n", name);
    printf("Average: %.2f\n", avg);
    printf("Grade  : %c\n", grade);

    return 0;
}
