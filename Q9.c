#include <stdio.h>

int main() {
    float attendance;
    int internalMarks;

    printf("Enter attendance percentage: ");
    scanf("%f", &attendance);

    printf("Enter internal marks: ");
    scanf("%d", &internalMarks);

    if (attendance >= 75 && internalMarks >= 40) {
        printf("Eligible for Final Exam\n");
    } else {
        printf("Not Eligible for Final Exam\n");
    }

    return 0;
}
