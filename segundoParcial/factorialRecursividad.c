//vargas Rodriguez leonardo
//recursividad
#include<stdio.h>
long Factorial(long numeros);//definicion del prototipo de funcion 
int main(){
	int numeros,i;
	printf("FACTORIAL DE UN NUMERO CON RECURSIVIDAD\n");
	printf("-----------------------------------------\n");
	printf("ingrese un numero\n");
	scanf("%i", &numeros);
	for(i=0;i<=numeros;i++){//for para reiterar cuantas veces se hace el factorial 
	
			printf("el factorial de %i es= %ld\n",i, Factorial(i));

	}
		
	return 0;
}

long Factorial(long numeros){//funcion que tiene de parametro numeros y es de tipo de dato long	
	if(numeros<=1){//if donde analiza si numeros vale uno para devolver un uno
		return 1;
	}else{
		return(numeros*Factorial(numeros-1));//aqui regresa la funcion siendo multiplicada por numeros llamandose a ella misma
	}
}
