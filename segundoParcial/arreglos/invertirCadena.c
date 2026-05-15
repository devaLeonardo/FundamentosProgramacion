#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#define TAM 10 

int main(){
  
      char cadena[TAM],cadenaf[TAM];
      int i,r;
  
  
      printf("\nintroduce la cadena: ");
      scanf("%s",&cadena);
  
      printf("\nla cadena original fue: %s",cadena);
      
      for(i = 0; i < strlen(cadena); i++){
          cadenaf[i]=cadena[strlen(cadena)-i-1];//aqui guardamos los valores de la cadan en cadenaf restandole un 1 siempre para retroceder el contador 
      }
      cadenaf[strlen(cadena)] = '\0'; // Asegurarse de que la cadena terminada en '\0'
      r= strcmp(cadena, cadenaf);//strcmp retorna un 0 si ambas cadenas son iguales, negativo si cadena1<cadena2 y positivo si cadena1>cadena2
  
      
      
      printf("\n la cadena final es: %s",cadenaf);
   	 	if(r==0){
      		printf("\nes un palindromo");
    	}else{
    		printf("\nno es un palindromo");
    	}
      
      printf("\nla longitud de la cadena es: %i", strlen(cadenaf));

}
