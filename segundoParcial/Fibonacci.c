//Vargas Rodriguez Leonardo 
#include<stdio.h>

//creacion del prototipo de funcion 
int Fibo(int);


int main(){
	
	int n,i;//declaracion de variables
	printf("SERIE DE FIBONACCI\n");
	printf("------------------\n");
	printf("digite el numero de terminos?\n");
	scanf("%i",&n);//lectura de variables
	printf("la serie es: \n");
		for(i=0;i<n;i++){//for para repetir el proceso el numero de veces deseado 
			printf("%i",Fibo(i));//invocacion de la funcion 
			if(i<n-1){//if para impirmir las comas de los numeros exceptuando la ultima
				printf(",");
				
			}
		}
	
	
	return 0;
}
//creacion de la funcion 
int Fibo( int n){
	if(n==0){//paso basico 
		return 0;
	}else if(n==1){//paso basico 
		return 1;
	}else{
		return Fibo(n-1)+Fibo(n-2);//paso recursivo 
	}
	
}
