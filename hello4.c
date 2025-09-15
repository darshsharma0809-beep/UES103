#include <stdio.h>

int main() {
    float num;

    // Ask for input
    printf("Enter a decimal number: ");
    
    // Read the decimal number
    scanf("%f", &num);
    
    // Display the decimal number
    printf("You entered: %.2f\n", num);  // Displays the number with 2 decimal places
    
    return 0;
}

