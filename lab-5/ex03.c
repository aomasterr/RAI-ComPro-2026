#include <stdio.h>

int main() {
    int marks[5];
    int i, total = 0, highest;

    for (i = 0; i < 5; i++) {
        printf("Enter the mark of student %d: ", i + 1);
        scanf("%d", &marks[i]);

        total = total + marks[i];
    }

    highest = marks[0];

    for (i = 1; i < 5; i++) {
        if (marks[i] > highest) {
            highest = marks[i];
        }
    }

    printf("Total Marks : %d\n",total);
    printf("Highest Marks : %d\n",highest);

    return 0;
}