//Vargas Rodriguez Leonardo
#include <stdio.h>
#include <string.h>

// declaración de los prototipos de las funciones
int SumaR(int, int, int);
int Multi(int, int, int, int, int);
double Div(int, int, int, int, int);

// la estructura de los números complejos
typedef struct numeros {
    int real;
    int img;
} VAR;

int main() {
    // declaración de variables
    VAR num1, num2;
    VAR *pnum1 = &num1, *pnum2 = &num2; // apuntadores a las variables de los numeros complejos
	int op;

    printf("Digite el primer numero complejo\n");
    scanf("%i %i", &pnum1->real, &pnum1->img); // uso de apuntadores
    printf("Digite el segundo número complejo\n");
    scanf("%i %i", &pnum2->real, &pnum2->img); // uso de apuntadores

    printf("\nSu primer numero complejo es: %i + %ij\n", pnum1->real, pnum1->img);
    printf("\nSu segundo numero complejo es: %i + %ij\n", pnum2->real, pnum2->img);

    printf("\nMENU\n");
    printf("-------------------------------\n");
    printf("1. Suma\n2. Resta\n3. Multiplicacion\n4. Division\n");
    scanf("%i", &op);

    switch (op) {
        case 1:
            printf("Hiciste una suma\n");
            printf("El resultado es: %i + %ij\n",
                   SumaR(op, pnum1->real, pnum2->real), 
                   SumaR(op, pnum1->img, pnum2->img)); // invocación de la funcion suma
            break;
        case 2:
            printf("Hiciste una resta\n");
            printf("El resultado es: %i - %ij\n",
                   SumaR(op, pnum1->real, pnum2->real),
                   SumaR(op, pnum1->img, pnum2->img)); // invocación de la funcion resta
            break;
        case 3:
            printf("Hiciste una multiplicación\n");
            printf("El resultado es: %i + %ij\n",
                   Multi(3, pnum1->real, pnum2->real, pnum1->img, pnum2->img),
                   Multi(5, pnum1->real, pnum2->real, pnum1->img, pnum2->img)); // invocación de la funcion multiplicación
            break;
        case 4:
            printf("Hiciste una división\n");
            printf("El resultado es: %.2lf + %.2lfj\n",
                   Div(3, pnum1->real, pnum2->real, pnum1->img, pnum2->img),
                   Div(5, pnum1->real, pnum2->real, pnum1->img, pnum2->img)); // invocación de la funcion división
            break;
        default:
            printf("Opcion no valida\n");
            break;
    }
    return 0;
}

int SumaR(int op, int x, int y) { // función suma y resta
    switch (op) {
        case 1:
            return x + y; // regresa la suma
        case 2:
            return x - y; // regresa la resta
        default:
            return 0;
    }
}

int Multi(int op, int x, int y, int w, int z) { // función multiplicación
    switch (op) {
        case 3:
            return (x * y) - (w * z); // regresa la multiplicación de los reales
        case 5:
            return (x * z) + (y * w); // regresa la multiplicación de los imaginarios
        default:
            return 0;
    }
}

double Div(int op, int x, int y, int w, int z) { // función división
    int deno = (y * y) + (z * z);
    if (deno == 0) {
        printf("Error: División por cero\n");
        return 0;
    } // comprueba que el denominador no sea cero
    switch (op) {
        case 3:
            return ((x * y) + (w * z)) / (double)deno; // calcula el resultado de los reales
        case 5:
            return ((w * y) - (x * z)) / (double)deno; // calcula el resultado de los imaginarios
        default:
            return 0.0;
    }
}



