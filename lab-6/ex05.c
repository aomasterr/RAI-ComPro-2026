#include<stdio.h>

// Define a struct to store minute and second properties
struct TimeInput {
    int minute;
    int second;
};

int main() {
    // Create an array of 3 structs to store time values
    struct TimeInput t[3];
    int total_seconds = 0;

    //Loop to receive 3 times input from the user
    for (int i = 0; i < 3; i++) {
        printf("Time input (m:s): ");
        scanf("%d:%d", &t[i].minute, &t[i].second);

        // Accumulate total seconds for each time input
        total_seconds += (t[i].minute * 60) + t[i].second;
    }

    printf("Total time elasped: %d second(s)\n", total_seconds);

    return 0;
}
