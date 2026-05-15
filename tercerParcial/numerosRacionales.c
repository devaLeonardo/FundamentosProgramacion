//Vargas Rodriguez Leonardo
#include<stdio.h>
#include<stdlib.h>
//declaracion de los arqutipos de las funciones
int SumaR(int,int, int, int, int);
double SumaReal(int,int, int, int, int);
int Multi(int,int, int, int, int);
double MultiR(int,int, int, int, int);
int Div(int,int, int, int, int);
double DivR(int,int, int, int, int);

//la estructura de los numeros complejos
typedef struct numeros{
    int num;
    int den;
}RA;

int main() {
    //declaracion de variables 
	RA num1, num2;
	int op;
	
	printf("digite el primer numero racional (primero numerador, segundo denominador)\n");
	scanf("%i %i", &num1.num, &num1.den);
	printf("digite el segundo numero racional (primero numerador, segundo denominador)\n");
	scanf("%i %i", &num2.num, &num2.den);
	if(num2.den==0 || num1.den==0){
		printf("\nError su numero no es valido\n");
		abort();//palabra reservada de la libreria stdlib para termianr el programa abruptamente
	}
	printf("\n su primer numero racional es: %i / %i\n",num1.num,num1.den);
	printf("\n su segundo numero racional es: %i / %i\n",num2.num,num2.den);  
	printf("\nMENU\n");
	printf("-------------------------------\n");
    printf("1. suma\n2. resta\n3. multiplicacion\n4. division\n");
    scanf("%i",&op);
    switch(op){
    	case 1:
    		printf("hiciste una suma\n");
    		printf("el resultado es: %i / %i = %.3lf",SumaR(op,num1.num,num1.den,num2.num,num2.den),SumaR(3,num1.num,num1.den,num2.num,num2.den),SumaReal(op,num1.num,num1.den,num2.num,num2.den));//invocacion de la funcion suma
    	break;
    	case 2:
    		printf("hiciste una resta\n");
    			printf("el resultado es: %i / %i = %.3lf",SumaR(op,num1.num,num1.den,num2.num,num2.den),SumaR(4,num1.num,num1.den,num2.num,num2.den),SumaReal(op,num1.num,num1.den,num2.num,num2.den));
    	break;
    	case 3:
    		printf("hiciste una multiplicacion\n");
    		printf("el resultado es: %i / %i = %.3lf",Multi(op,num1.num,num1.den,num2.num,num2.den), Multi(5,num1.num,num1.den,num2.num,num2.den), MultiR(op,num1.num,num1.den,num2.num,num2.den));//invocacion de la funcion multiplicacion
    	break;
    	case 4:
    		printf("hiciste una division\n");
    		printf("el resultado es: %i / %i = %.3lf",Div(3,num1.num,num1.den,num2.num,num2.den), Div(5,num1.num,num1.den,num2.num,num2.den),DivR(5,num1.num,num1.den,num2.num,num2.den));//invocacion de la funcion division
    	break;
	}
    return 0;
}
int SumaR(int op,int a, int b, int c, int d){//funcion suma y resta
	
	switch(op){
		case 1:
			if(b==d){
				return (a+c);
			}else if(b!=d){
				return ((a*d)+(b*c));
			}
		break;
		case 3:
			if(b==d){
				return b;
			}else{
				return (b*d);
			}
		break;
		case 2:
			if(b==d){
				return (a-c);
			}else{
				return ((a*d)-(b*c));
			}
		break;
		case 4:
			if(b==d){
				return b;
			}else{
				return (b*d);
			}

	}
}
double SumaReal(int op,int a, int b, int c, int d){//funcion suma y resta
	
	switch(op){
		case 1:
			return ((double)((a*d)+(c*b))/(b*d));
		break;
		case 2:
			return ((double)((a*d)-(c*b))/(b*d));
		break;

	}
}
int Multi(int op,int a, int b, int c, int d){	//funcion multiplicacion
	switch(op){
		case 3:
				return (a*c);//regresa la multiplicacion de los numeradores
		break;
		case 5:
				return (b*d);//regresa la multiplicacion de los denominadores
		break;

	}
}
double MultiR(int op,int a, int b, int c, int d){	//funcion multiplicacion
	return (double)(a*c)/(b*d);
}
int Div(int op,int a, int b, int c, int d){	//funcion division

	switch(op){
		case 3:
			return (a*d);//calcula el resultado de los numeradores
		break;
		case 5:
				return (b*c);//calcula el resultado de los denominadores 
		break;

	}

}
double DivR(int op,int a, int b, int c, int d){	//funcion division

	return ((double)(a * d)) / (b * c);

}

