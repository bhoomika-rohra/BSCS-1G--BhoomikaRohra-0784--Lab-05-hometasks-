
#include <stdio.h>

int main() {
    int power;
    char Color;

    printf("Enter power status (1 for ON, 0 for OFF): ");
    scanf("%d", &power);

    if (power == 1) {
        printf("Enter light color (R, Y, G): ");
        scanf(" %c", &Color);  // space before %c to consume any leftover newline

        if (Color == 'R' || Color == 'r') {
            printf("Stop\n");
        } else if (Color == 'Y' || Color == 'y') {
            printf("Caution\n");
        } else if (Color == 'G' || Color == 'g') {
            printf("Go\n");
        } else {
            printf("Invalid light color\n");
        }
    } else {
        printf("Signal Off\n");
    }

    return 0;
}
