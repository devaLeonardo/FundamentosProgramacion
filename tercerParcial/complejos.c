//Vargas Rodriguez Leonardo
#include<stdio.h>
#include<string.h>
//declaracion de los arqutipos de las funciones
int SumaR(int,int, int);
int Multi(int,int, int, int, int);
double Div(int,int, int, int, int);

//la estructura de los numeros complejos
typedef struct numeros{
    int real;
    int img;
}VAR;

int main() {
    //declaracion de variables 
	VAR num1, num2;
	int op;
	
	printf("digite el primer numero complejo\n");
	scanf("%i %i",&num1.real, &num1.img);
	printf("digite el segundo numero complejo\n");
	scanf("%i %i",&num2.real, &num2.img);
	printf("\n su primer numero complejo es: %i + %ij\n",num1.real,num1.img);
	printf("\n su segundo numero complejo es: %i + %ij\n",num2.real,num2.img);   
	printf("\nMENU\n");
	printf("-------------------------------\n");
    printf("1. suma\n2. resta\n3. multiplicacion\n4. division\n");
    scanf("%i",&op);
    switch(op){
    	case 1:
    		printf("hiciste una suma\n");
    		printf("el resultado es: %i + %ij",SumaR(op,num1.real,num2.real), SumaR(op,num1.img,num2.img));//invocacion de la funcion suma
    	break;
    	case 2:
    		printf("hiciste una resta\n");
    		printf("el resultado es: %i - %ij",SumaR(op,num1.real,num2.real), SumaR(op,num1.img,num2.img));//invocacion de la funcion resta
    	break;
    	case 3:
    		printf("hiciste una multiplicacion\n");
    		printf("el resultado es: %i + %ij",Multi(3,num1.real,num2.real,num1.img,num2.img), Multi(5,num1.real,num2.real,num1.img,num2.img));//invocacion de la funcion multiplicacion
    	break;
    	case 4:
    		printf("hiciste una division\n");
    		printf("el resultado es: %.2lf + %.2lfj",Div(3,num1.real,num2.real,num1.img,num2.img), Div(5,num1.real,num2.real,num1.img,num2.img));//invocacion de la funcion division
    	break;
	}
    return 0;
}
int SumaR(int op,int x, int y){//funcion suma y resta
	
	switch(op){
		case 1:
			return x+y;//regresa la suma
		break;
		case 2:
			return x-y;//regresa la resta 
		break;
	}
}
int Multi(int op,int x, int y, int w, int z){	//funcion multiplicacion
	switch(op){
		case 3:
				return ((x*y)-(w*z));//regresa la multiplicacion de los reales
		break;
		case 5:
				return ((x*z)+(y*w));//regresa la multiplicacion de los imaginarios
		break;

	}
}
double Div(int op,int x, int y, int w, int z){	//funcion division

	int deno;
	deno=(y*y)+(z*z);
	if (deno == 0) {
        printf("Error: Division por cero\n");
    }//comprueba que el denominador no sea cero
	switch(op){
		case 3:
			return ((x * y) + (w * z)) / deno;//calcula el resultado de los reales
		break;
		case 5:
				return ((w * y) - (x * z)) / deno;//calcula el resultado de los imaginarios 
		break;

	}

}




