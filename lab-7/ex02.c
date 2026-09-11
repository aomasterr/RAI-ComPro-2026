#include <stdio.h>

void ft_swap(int *a, int *b, int *c) {
    int temp = *a;
    *a = *b;
    *b = *c;
    *c = temp;
}

int main() {
    int a = 10;
    int b = 20;
    int c = 30;

    printf("Before swap: a = %d, b = %d, c = %d\n", a, b, c);
    
    ft_swap(&a, &b, &c);
    
    printf("After swap: a = %d, b = %d, c = %d\n", a, b, c);
    
    return 0;
}
