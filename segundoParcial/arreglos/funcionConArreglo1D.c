#include<stdio.h>
#include<time.h>
#include<stdlib.h>
#define TAM 10

void llenarArr(int *a, int r);

int main(){
  
  int arreglo1[TAM],arreglo2[TAM];
  int i=0,aux;
  
  
  
  llenarArr(arreglo1,10);
  llenarArr(arreglo2,10);
  
  //mostrar arreglo1
  for(i=0; i<=TAM-1; i++){
      printf("\narreglo1[%i]: %i \tarreglo2[%i]: %i",i,arreglo1[i],i,arreglo2[i]);
  }
  //cruce de arreglos
  for(i=1;i<=TAM;i++){
      aux=arreglo2[TAM-i];
      arreglo2[TAM-i]=arreglo1[i-1];
      arreglo1[i-1]=aux;
  }
  printf("\n\n\n");
  //mostrar arreglos ya cruzados
  printf("\nARREGLOS CRUZADOS\n");
  for(i=0; i<=TAM-1; i++){
      printf("\narreglo1[%i]: %i \tarreglo2[%i]: %i",i,arreglo1[i],i,arreglo2[i]);
  }
  
  
}


void llenarArr(int *a, int r){

  int i;
  //numeros aleatorios 
  srand(time(NULL));
  
  //llenado del arreglo1 y arreglo2
  for(i=0;i<TAM;i++){
       a[i]=rand()%r;
  }
}