#include <stdio.h>

int main() {
    int filas = 30;
    int columnas = 30;

    for (int i = 0; i < filas; i++) {
        for (int j = 0; j < columnas; j++) {

            // Condición para formar el triángulo invertido centrado
            if (j >= i && j < columnas - i) {
                printf("* ");
            } else {
                printf("  ");
            }
        }
        printf("\n");
    }

    return 0;
}
