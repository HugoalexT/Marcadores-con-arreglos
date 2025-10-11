#include <stdio.h>
#include <stdlib.h>

int main() {
    int a = 0, i, j;
    int A[3] = {222, 33, 344};
    int G[3][3] = {
        {0, 1, 2},
        {10, 11, 12},
        {20, 21, 22}
    };

    printf("Direccion de G: %p\n", (void*)&G);
    printf("Direccion de G[0][0]: %p\n", (void*)&G[0][0]);
    printf("Valor de G[2][1]: %d\n", G[2][1]);

    printf("\nValores de la matriz G:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            printf("%d\t", G[i][j]);
        }
        printf("\n");
    }

    printf("\nDireccion de a: %p\n", (void*)&a);
    printf("Direccion de A[0]: %p\n", (void*)&A[0]);
    printf("Direccion de A[1]: %p\n", (void*)&A[1]);
    printf("Direccion de A[2]: %p\n", (void*)&A[2]);

    return 0;
}
