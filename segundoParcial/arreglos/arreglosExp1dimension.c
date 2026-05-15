#include<stdio.h>
#include<time.h>
#include<stdlib.h>
#define TAM 10

int main(){
  
  int arreglo1[TAM],arreglo2[TAM];
  int i=0,aux;
  
  //numeros aleatorios 
  srand(time(NULL));
  
  //llenado del arreglo1 y arreglo2
  for(i=0;i<TAM;i++){
      arreglo1[i]=rand()%101;//el modulo indica el limite de los randoms 
      arreglo2[i]=rand()%10;
  }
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


