//Vargas Rodriguez Leonardo 
#include<stdio.h>

//creacion del prototipo de funcion 
int Fibo(int);


int main(){
	
	int n,numeros[100],i,j,suma;//declaracion de variables y el arreglo donde se almacenaran los numeros
	printf("SUMA DE FIBONACCI\n");
	printf("------------------\n");
	printf("digite el numero deseado?\n");
	scanf("%i",&n);//lectura de variables
		for(i=0;i<n;i++){//for para repetir el proceso el numero de veces deseado 
			numeros[i]=Fibo(i);	//se guardan los numeros de la serie en el arreglo 
		}
		printf("la suma de %i es la siguiente\n",n);
		printf("%i= ",n);
		for ( j=i-1;j>=0;j--) {//for que recorre el arreglo de mayor a menor por eso es j--(recorre el arreglo hacia la izqierda)
        	if (numeros[j] <= n){//if que verifica si el termino es menor al numero que se evalua, si es cierto es parte de la suma 
            	printf("%i ",numeros[j]);
            	if(j<=n){//if para imprimir el + entre los terminos
            		printf("+ ");
            	}
            	n -= numeros[j];//se resta el numero para que se el siguiente a descomponer hasta llegar a cero 
        	}
        	if (n == 0) break;//se cierra el programa 
    	}
		
		;
	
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
