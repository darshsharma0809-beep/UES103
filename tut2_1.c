#include <stdio.h>
#include <math.h>

int main() {
    double angle = 45.0; // in degrees
    double radians = angle * (M_PI / 180); // convert degrees to radians
    double num = 16.0;

    printf("sin(%.2f degrees) = %.4f\n", angle, sin(radians));
    printf("cos(%.2f degrees) = %.4f\n", angle, cos(radians));
    printf("log(%.2f) = %.4f\n", num, log(num));       // natural log
    printf("pow(%.2f, 2) = %.4f\n", num, pow(num, 2));
    printf("sqrt(%.2f) = %.4f\n", num, sqrt(num));

    return 0;
}

