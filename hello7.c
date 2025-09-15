#include <stdio.h>
#include <math.h>  // For pow()

int main() {
    double number, n, result;

    // Input the number and the root
    printf("Enter the number: ");
    scanf("%lf", &number);

    printf("Enter the value of N (root): ");
    scanf("%lf", &n);

    // Check for valid input
    if (n == 0) {
        printf("Error: Nth root with N = 0 is undefined.\n");
    } else {
        // Calculate Nth root
        result = pow(number, 1.0 / n);
        printf("The %.0lfth root of %.2lf is %.4lf\n", n, number, result);
    }

    return 0;
}

