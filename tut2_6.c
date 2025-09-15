#include <stdio.h>

int main() {
    unsigned int num;

    printf("Enter a positive integer: ");
    scanf("%u", &num);

    printf("Number << 1 (shift left by 1) = %u\n", num << 1);  // multiplies by 2
    printf("Number >> 1 (shift right by 1) = %u\n", num >> 1); // divides by 2

    return 0;
}

