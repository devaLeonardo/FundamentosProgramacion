#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#define TAM 10 

int main(){
  
      char cadena[TAM],cadenaf[TAM];
      int i,j;
  
  
      printf("\nintroduce la cadena: ");
      scanf("%s",&cadena);
  
      printf("\nla cadena original fue: %s",cadena);
      
      /*for(i=0;i<TAM;i++){
          cadenaf[i]=cadena[i];
      }*/
      
      strcpy(cadenaf,cadena);
      
      printf("\n la cadena final es: %s",cadenaf);
      
      printf("\nla longitud de la cadena es: %i", strlen(cadenaf));

    



}
