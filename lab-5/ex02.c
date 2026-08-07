#include <stdio.h>

int main() {
    int original[] = {1, 2, 3, 4, 5, 6, 7, 8, 9};
    int size = 9;
    int i;

    printf("Reversed Array: ");

    for (i = size - 1; i >= 0; i--) {
        printf("%d ", original[i]);
    }

    printf("\n");
    
    return 0;
}
