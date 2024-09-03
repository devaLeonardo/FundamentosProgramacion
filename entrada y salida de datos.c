//entrada y salida de datos 
#include<stdio.h>

int main(){
	
	//int a=10;
	//float b=15.5;
	//char c= 'c';
	
	//printf("%i %.1f %c",a,b,c); salida de muchos datos 
	
	int a;
	float b;
	char x[50]; 
	
	
	//printf("digita el valor de la variable a: ");
	
	//scanf("%i", &a);
	//printf("el valor es: %i \n",a );
	
	printf("escribe tu nombre: ");
	//scanf("%s",x); solo guarda hasta el primer espacio 
	gets(x);
	printf("su nobre es: %s",x); 
	
	
	return 0;
}
