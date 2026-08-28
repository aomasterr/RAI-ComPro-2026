#include<stdio.h>
#include<math.h>

// Define a struct to store 2D coordinates
struct Point {
    float x;
    float y;
};

int main() {
    struct Point p1, p2;

    // Recieve coordinates for the first point
    printf("x1: ");
    scanf("%f", &p1.x);
    printf("y1: ");
    scanf("%f", &p1.y);

    // Recieve coordinates for the second point 
    printf("x2: ");
    scanf("%f", &p2.x);
    printf("y2: ");
    scanf("%f", &p2.y);

    //Calculate the distance using the formula: d + sqrt((x2 - x1)^2 + (y2 - y1)^2)
    float distance = sqrt(pow(p2.x - p1.x, 2) + pow(p2.y - p1.y, 2));

    // Print the distance
    printf("Distance between (%.1f, %.1f) and (%.0f, %.4g) is %.3f unit(s)\n", 
            p1.x, p1.y, p2.x, p2.y, distance);

    return 0;

}