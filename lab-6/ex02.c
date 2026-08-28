#include<stdio.h>

struct Student {
    char name[100];
    int age;
    float score; 
};

int main() {
    struct Student students[3];
    int i;
    int highest = 0;

    // Recieve input
    for (i = 0; i < 3; i++) {
        printf("Student %d's name: ", i + 1);
        scanf(" %[^\n]",students[i].name);

        printf("Student %d's age: ", i + 1);
        scanf("%d",&students[i].age);

        printf("Student %d's score: ", i + 1);
        scanf("%f",&students[i].score);

        printf("\n");
    }

    //Print stored values
    for (i = 0; i < 3; i++) {
        printf("Student %d name is \"%s\", age %d. score %.1f\n",
                i + 1,
                students[i].name,
                students[i].age,
                students[i].score);
    }

    for (i = 1; i < 3; i++) {
        if (students[i].score > students[highest].score) {
            highest = i;
        }
    }

    printf("\nThe highest score belongs to %s at %.1f scores\n",
                students[highest].name,
                students[highest].score);
    
    return 0;
}