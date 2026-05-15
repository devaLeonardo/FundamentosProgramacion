//Vargas Rodriguez Leonardo
#include<stdio.h>
int Primo(int*);//creacion del prototipo de funcion referencial


int main(){
	//declaracion de variable
	int i,num1,lista;
	char x='s';
	printf("RANGO DE NUMEROS PRIMOS CON FUNCION POR REFERENCIA\n");
	printf("-----------------------------------");
	do{
	printf("\ndigite hasta que numero quiere llegar \n");
	scanf("%i",&num1);
	printf("numeros primos en un rango de [1,%i]\n",num1);
	for(i=1;i<=num1;i++){//For para repetir hasta el rango deseado
	  	if (Primo(&i)) {//llamo de la invocacion de la funcion y le pasamos el numero en que se encuentra la iteracion 
	  		if(i==1){//por convenio el 1 no es primo por eso el continue para que se ignore
	  			continue;
	  		}
            printf("%d es primo\n", i);
        }else {
            printf("%d no es primo\n", i);
        }
		
	}
	printf("\ndesea repetir?(s/n)\n");
	scanf(" %c",&x);
	}while(x=='s' || x=='S');
	
	return 0;
}

//creacion de la funcion que calcula primos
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
