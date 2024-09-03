//directivas del preprocesador y variables

#include<stdio.h> //esto es una libreria
#define PI 3.1416 //esto es una macro y sirve para definir una variable que nunca cambai de valor

int y=5; //variable global

int main(){
	
	
	//char a='e';
	//short b=-15;
	//int c= 1024;
	//unsigned int d=128;
	//long e=1234345;
	//float f=15.34;
	//double g=12323323.1231232
	
	
	int x=10; //variable local
	float suma=0;
	
	suma = PI + x;
	
	printf("la suma es: %.3f", suma);
	
	return 0;
}
