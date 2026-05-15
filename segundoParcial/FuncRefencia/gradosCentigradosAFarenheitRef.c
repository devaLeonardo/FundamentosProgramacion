//vargas Rodriguez Leonardo
#include<stdio.h>
double Conversion(double*);//creacion del prototipo de funcion por referencia 

int main(){
	
	double grados;
	char x='s';
	printf("GRADOS CENTIGRADOS A FAHRENHEIT POR REFERENCIA\n");
	printf("-------------------------------\n");
	do{
		
		printf("ingrese los grados en centrigrados\n");
		scanf("%lf",&grados);
		printf("centigrados:%.2lf y en fehrenheit:%.2lf",grados,Conversion(&grados));//invocacion de la funcion 
	
	printf("\ndesea repetir?(s/n)\n");
	scanf(" %c",&x);
	}while(x=='s' || x=='S');
	
	return 0;
}

double Conversion(double *x){//funcion y se pasa el contenido de la direccion del apuntador 
	return ((*x*1.8)+32);
}
