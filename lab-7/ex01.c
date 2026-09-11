#include <stdio.h>

int main() { 
    int test = 99;
    int *ptr;
    ptr = &test;
    printf("The address of test variable is at: %p\n", &test);
    printf("The new value of test via pointer is: %u\n", *ptr);
    return 0;
}
