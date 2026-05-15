#include<stdio.h>
#include<time.h>
#include<stdlib.h>
#define FILA 10
#define COL 5

void llenarM(int (*m)[COL],int r, int f);

int main(){
  
  int matriz[FILA][COL];
  int i,j;
  
      //llenar arreglo 
      llenarM(matriz,100,FILA);
  
      //mostrar arreglo 
      for(i=0;i<FILA;i++){
        for(j=0;j<COL;j++){
            matriz[i][j]= rand()%10;
            printf("[%i][%i], %i", i,j, matriz[i][j]);
        }
        printf("\n");
      }
}


void llenarM(int (*m)[COL],int r,int f){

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



