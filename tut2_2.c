#include <stdio.h>
#include <math.h>

int main() {
    double a, b, c, discriminant, root1, root2;

    printf("Enter coefficients a, b and c: ");
    scanf("%lf %lf %lf", &a, &b, &c);

    discriminant = b*b - 4*a*c;

    if (discriminant < 0) {
        printf("Roots are imaginary (D < 0), not handled here.\n");
    } else {
        root1 = (-b + sqrt(discriminant)) / (2*a);
        root2 = (-b - sqrt(discriminant)) / (2*a);
        printf("Roots are real and equal/unequal:\n");
        printf("Root 1 = %.4lf\n", root1);
        printf("Root 2 = %.4lf\n", root2);
    }

    return 0;
}

