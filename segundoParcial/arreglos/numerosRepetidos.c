#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define TAM 50

int main() {
    int arreglo1[TAM];
    int i, j, k;

    // Generar números aleatorios
    srand(time(NULL));

    // Llenar el arreglo con números aleatorios
    for (i = 0; i < TAM; i++) {
        arreglo1[i] = rand() % 49; // Números aleatorios 
    }

    // Mostrar el contenido original del arreglo
    printf("Arreglo original:\n");
    for (i = 0; i < TAM; i++) {
        printf("arreglo1[%i]: %i\n", i, arreglo1[i]);
    }

    // Identificar números repetidos y sus índices
    printf("\nNumeros repetidos y sus indices:\n");
    for (i = 0; i < TAM; i++) {
        if (arreglo1[i] == -5) {
            continue; // Saltar si ya fue reemplazado
        }

        int yaImpreso = 0;

        // Verificar si el número ya fue procesado
        for (k = 0; k < i; k++) {
            if (arreglo1[i] == arreglo1[k]) {
                yaImpreso = 1;
                break;
            }
        }

        if (yaImpreso) {
            continue; // Saltar si ya se imprimió este número
        }

        // Buscar índices repetidos
        int indices[TAM];
        int contador = 0;

        for (j = i; j < TAM; j++) {
            if (arreglo1[i] == arreglo1[j]) {
                indices[contador++] = j; // Guardar el índice
            }
        }

        if (contador > 1) {
            printf("Numero %d se repite en los indices: ", arreglo1[i]);
            for (k = 0; k < contador; k++) {
                printf("%i ", indices[k]);
            }
            printf("\n");
        }
    }

    // Reemplazar números repetidos por -5
    for (i = 0; i < TAM; i++) {
        if (arreglo1[i] == -5) {
            continue; // Saltar si ya fue reemplazado
        }

        int esRepetido = 0; // Indica si el número tiene repeticiones

        // Comparar con los números posteriores
        for (j = i + 1; j < TAM; j++) {
            if (arreglo1[i] == arreglo1[j]) {
                arreglo1[j] = -5; // Reemplazar ocurrencias repetidas
                esRepetido = 1;
                printf("Se modifico el indice %i\n", j);
            }
        }

        // Si hubo repeticiones, reemplazar la primera aparición
        if (esRepetido) {
            arreglo1[i] = -5;
            printf("Se modifico el indice %i\n", i);
        }
    }

    // Mostrar el contenido modificado del arreglo
    printf("\nContenido del arreglo despues de reemplazar repetidos:\n");
    for (i = 0; i < TAM; i++) {
        printf("arreglo1[%i]: %i\n", i, arreglo1[i]);
    }

    return 0;
}

