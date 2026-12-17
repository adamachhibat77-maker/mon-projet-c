#include <stdio.h>
#include <stdlib.h>
#include "operations.h"

int main() {
    int x = 10, y = 5;

    printf("=== Calculatrice basique ===\n\n");
    printf("Valeurs initiales : x = %d, y = %d\n\n", x, y);

    printf("Addition : %d + %d = %d\n", x, y, addition(x, y));
    printf("Soustraction : %d - %d = %d\n", x, y, soustraction(x, y));
    printf("Multiplication : %d * %d = %d\n", x, y, multiplication(x, y));

    if (y != 0) {
        printf("Division : %d / %d = %.2f\n", x, y, division(x, y));
    } else {
        printf("Division : Division par zero impossible\n");
    }

    printf("Puissance : %d ^ %d = %d\n", x, 2, puissance(x, 2));

    printf("Puissance : %d ^ %d = %d\n", x, 2, puissance(x, 2));

    return 0;
}
