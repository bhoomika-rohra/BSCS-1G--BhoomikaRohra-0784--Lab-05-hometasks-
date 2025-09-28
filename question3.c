
#include <stdio.h>

int main() {
    double a, b, c, discriminant;

    printf("Enter coefficients a, b, and c: ");
    scanf("%lf %lf %lf", &a, &b, &c);

    if (a == 0) {
        printf("Not a quadratic equation.\n");
        return 1;
    }

    discriminant = b * b - 4 * a * c;

    if (discriminant > 0) {
        printf("Two real roots\n");
    } else if (discriminant == 0) {
        printf("1 real root\n");
    } else {
        printf("imaginary roots)\n");
    }

    return 0;
}
