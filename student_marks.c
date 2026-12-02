
#include <stdio.h>

int main() {
    char name[50];
    int marks[5], total = 0;
    float average;

    printf("Enter student name: ");
    scanf("%s", name);

    printf("Enter marks in 5 subjects:\n");

    for (int i = 0; i < 5; i++) {
        scanf("%d", &marks[i]);
        total += marks[i];
    }

    average = total / 5.0;

    printf("\nStudent Name: %s\n", name);
    printf("Total Marks: %d\n", total);
    printf("Average Marks: %.2f\n", average);

    int pass = 1;

    for (int i = 0; i < 5; i++) {
        if (marks[i] < 35) {
            pass = 0;
            break;
        }
    }

    if (pass)
        printf("Result: Pass\n");
    else
        printf("Result: Fail\n");

    return 0;
}
