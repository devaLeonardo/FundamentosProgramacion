#include<stdio.h>
#include<time.h>
#include<stdlib.h>
#define FILA 4
#define COL 4

void llenarM(int (*m)[COL],int r, int f);
int SumaM(int (*m)[COL], int f);

int main(){
  
  int matriz[FILA][COL];
  int i,j;
  
      //llenar arreglo 
      llenarM(matriz,4,FILA);
  
      //mostrar arreglo 
      for(i=0;i<FILA;i++){
        for(j=0;j<COL;j++){
            matriz[i][j]= rand()%10;
            printf("%2d ", matriz[i][j]);
        }
        printf("\n");
      }
      
      printf("la suma en diagonal de la matriz es: %i", SumaM(matriz,FILA));//se llama la funcion al mismo tiempo que devuelve el valor
      
      
      
}


void llenarM(int (*m)[COL],int r,int f){//funcion que llena la matrizde numeros aleatorios 

  int i,j;
  //numeros aleatorios 
  srand(time(NULL));
  //llenado del arreglo
  for(i=0;i<f;i++){//este for llena las filas 
    for(j=0;j<COL;j++){//este for llena las columnas 
        m[i][j]= rand()%r;
    
    }
  }
}
int SumaM(int (*m)[COL],int f){
    int i, suma = 0;
    for (i = 0; i < f; i++) {
        suma += m[i][i]; // Solo sumar elementos que sean iguales en el indice i y en fila 
    }
     return suma;
}
