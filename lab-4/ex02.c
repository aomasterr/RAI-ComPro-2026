#include <stdio.h>

int main() {
    int num, sum = 0;
    int i = 1;

    while (i <= 10) {
        printf("%d.Enter the number: ", i);
        scanf("%d", &num);

        sum += num;
        i++;
    }

    printf("Total sum is %d\n", sum);

    return 0;
}