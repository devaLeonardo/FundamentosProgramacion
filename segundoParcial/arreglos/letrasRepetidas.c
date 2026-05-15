#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#define TAM 10 


int main(){
  
      char cadena[TAM];
      int i,conteo[300] = {0}; // Arreglo para contar cada caracter
  
  
      printf("\nintroduce la cadena: ");
      scanf("%s",&cadena);
    	// Recorremos el arreglo para contar las letras
    	for (i = 0; i < strlen(cadena); i++) {//se recorre la cadena y se ocupa strlen para que nos devuelva su longitud 
        	if ((cadena[i] >= 'A' && cadena[i] <= 'Z') || (cadena[i] >= 'a' && cadena[i] <= 'z')) {//se hace la condicional para mayusculas y minusuclas
           	 conteo[cadena[i]]++;//se aumenta el contador y se guarda en la posicion 
        	}
    	}
    	 // Mostramos el conteo de las letras
    	printf("conteo de letras:\n");
    	for ( i = 0; i < 300; i++) {//se recorre conteo para impirmir las letras reptidas 
        	if (conteo[i] > 0 && ((i >= 'A' && i <= 'Z') || (i >= 'a' && i <= 'z'))) {
            	printf("%c: %d\n", i, conteo[i]);
        	}
    	}
}
