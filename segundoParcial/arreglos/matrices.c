#include<stdio.h>
#include<time.h>
#include<stdlib.h>

void M2(int (*m)[5],int (*m2)[3]);


int main(){
  int matriz[3][5]={
  {4,7,1,3,5},
  {2,0,6,9,7},
  {3,1,2,6,4}
  };
  int matriz2[5][3];
  int i,j;
    // Mostrar la matriz
    printf("La matriz es:\n");
    for (i = 0; i < 3; i++) { // recorre las filas
        for (j = 0; j < 5; j++) { // recorre las columnas
            printf("%d ", matriz[i][j]); // Imprimir el elemento con un espacio
        }
        printf("\n"); // Salto de línea al final de cada fila
    }
    printf("\n\n");
    printf("La matriz2 es:\n");
    M2(matriz2,matriz);
    
    return 0;
}


void M2(int (*m)[5],int (*m2)[3]){

  int i,j;
 //este metodo invierte la matriz en sus columnas y filas 
	for (i = 0; i < 5; i++) { // recorre las filas
        for (j = 0; j < 3; j++) { // recorre las columnas
			m[i][j]=m2[j][i];//se iguala a la otra matriz pero con los parametros cambiados debido a que ahora las filas son las columnas y las columnas las filas
            printf("%d ", m[i][j]); // Imprimir el elemento con un espacio
        }
        printf("\n"); // Salto de línea al final de cada fila
    }



}

