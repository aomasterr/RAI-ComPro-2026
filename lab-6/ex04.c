#include <stdio.h>

// Define the struct named "Vector"
struct Vector {
    float x;
    float y;
};

int main() {
    struct Vector u, v, resultant;

    // Input components for the first vector (u)
    printf("u_x: ");
    if (scanf("%f", &u.x) != 1) return 1;
    printf("u_y: ");
    if (scanf("%f", &u.y) != 1) return 1;

    // Input components for the second vector (v)
    printf("v_x: ");
    if (scanf("%f", &v.x) != 1) return 1;
    printf("v_y: ");
    if (scanf("%f", &v.y) != 1) return 1;

    // Add the two vectors component-wise
    resultant.x = u.x + v.x;
    resultant.y = u.y + v.y;

    // Display the result in standard unit vector notation (i, j)
    // %.1f formatting is used to match the single decimal place in the expected output
    printf("Resultant vector is equvalence to %.1fi + %.1fj\n", resultant.x, resultant.y);

    return 0;
}
