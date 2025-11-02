#include <stdio.h>

int main() {
    int marks[10] , pass[10] , fail[10];
    int i, passCount = 0, failCount = 0;
    float passAvg = 0, failAvg = 0;

    printf("Enter marks for 10 students (enter -1 to stop early):\n");

    for (i = 0; i < 10; i++) {
        int mark;
        scanf("%d", &mark);

        if (mark == -1) {
            break;
        }

        if (mark < 0 || mark > 10) {
            printf("Invalid mark! Enter a value between 0 and 10.\n");
            i--;
            continue;
        }

        marks[i] = mark;

        if (mark >= 5 && mark <= 10) {
            pass[passCount++] = mark;
            passAvg += mark;
        } else {
            fail[failCount++] = mark;
            failAvg += mark;
        }
    }

    if (passCount > 0) passAvg /= passCount;
    if (failCount > 0) failAvg /= failCount;

    printf("\nPassed Student's Marks: ");
    for (i = 0; i < passCount; i++) {
        printf("%d ", pass[i]);
    }
    printf("\nAverage of Passed Marks: %.2f\n", passAvg);

    printf("\nFailed Students' Marks: ");
    for (i = 0; i < failCount; i++) {
        printf("%d ", fail[i]);
    }
    printf("\nAverage of Failed Marks: %.2f\n", failAvg);

    return 0;
}
 
