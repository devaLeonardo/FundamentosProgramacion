//vargas Rodriguez Leonardo
#include<stdio.h>
//creacion del prototipo de funcion por referencia
double Conversion(double*,double*);


int main(){
	//declaracion de las variables
	double ce,pul,pi,op;
	char x='s';
	printf("CENTIMETROS A SISTEMA INGLES POR REFERENCIA\n");
	printf("-------------------------------\n");
	do{
		//opciones que tiene el usuario 
		printf("equivalentes\n");
		printf("1.cm a pulgada\n");
		printf("2.cm a pie\n");
		printf("3.pie a pulgada\n");
		printf("4.pie a centimetro\n");
		printf("5.pulgada a pie\n");
		printf("6.pulgada a centimetro\n");
		printf("7.salir\n");
		scanf("%lf",&op);
		
		switch((int)op){//los casos que ocupa y un cast de datos porque switch solo recibe enteros
			case 1:
				printf("digite los centimetros\n");
				scanf("%lf",&ce);
				printf("centimetros:%.2lf y en pulgadas:%.2lf",ce,Conversion(&ce,&op));//se pasan las direcciones de memoria
			break;
			case 2:
				printf("digite los centimetros\n");
				scanf("%lf",&ce);
				printf("centimetros:%.2lf y en pie:%.2lf",ce,Conversion(&ce,&op));//se pasan las direcciones de memoria
			break;
			case 3:
				printf("digite los pies\n");
				scanf("%lf",&pi);
			printf("pie:%.2lf y en pulgadas:%.2lf",pi,Conversion(&pi,&op));//se pasan las direcciones de memoria
			break;
			case 4:
				printf("digite los pies\n");
				scanf("%lf",&pi);
				printf("pie:%.2lf y en centimetros:%.2lf",pi,Conversion(&pi,&op));//se pasan las direcciones de memoria
			break;
			case 5:
				printf("digite las pulgadas\n");
				scanf("%lf",&pul);
				printf("pulgadas:%.2lf y en pie:%.2lf",pi,Conversion(&pul,&op));//se pasan las direcciones de memoria
			break;
			case 6:
				printf("digite las pulgadas\n");
				scanf("%lf",&pul);
				printf("pulgadas:%.2lf y en centimetros:%.2lf",pi,Conversion(&pul,&op));//se pasan las direcciones de memoria
			break;
			case 7:
			break;
			default:
				printf("opcion no disponible\n");
			break;

		}
		
	printf("\ndesea repetir?(s/n)\n");
	scanf(" %c",&x);
	}while(x=='s' || x=='S');
	
	return 0;
}

double Conversion(double *x,double *y){//creacion de la funcion donde se entra alo que apuntan las varibles
	switch((int)*y){
		//conversiones necesarias
		case 1:
			return *x*0.3937;
		break;
		case 2:
			return *x*0.0328;
		break;
		case 3:
			return *x*12;
		break;
		case 4:
			return *x*30.48;
		break;
		case 5:
			return *x*0.08333;
		break;
		case 6:
			return *x*2.54;
		break;
	}	
}
