//Vargas Rodriguez Leonardo
#include<stdio.h>
int Primo(int*);//creacion del prototipo de funcion 


int main(){
	//declaracion de variable
	int num1;
	char x='s';
	printf("NUMEROS PRIMOS CON FUNCION REFERENCIAL\n");
	printf("---------------------------\n");
	do{
		printf("\ndigite un numero\n");
		scanf("%i",&num1);
		if (Primo(&num1)) {  // Llamada a la función primo y le pasamos la direccion de num1
    		printf("su numero es primo");
    	}else {
     		printf("su numero no es primo");  
    	}
		
		
	printf("\ndesea repetir?(s/n)\n");
	scanf(" %c",&x);
	}while(x=='s' || x=='S');
	
	return 0;
}

//creacion de la funcion que calcula primos por refencia de la direccion 
int Primo(int *x){
	int i=0;
	for (i = 2; i < *x; i++) {//iniciamos con dos para evitar los casos de x%x y x%1 debido a que todo numero es divisible entre si mismo y uno y aqui buscamos culaquier otro divisor
        if (*x % i == 0) {
            return 0;  // Si encuentra un divisor, no es primo
        }
	}
	if(*x<0){//si el numero es negativo no es primo
		return 0;	
	}
		return 1;//si ninguna pasa si es primo el numero 	
}
