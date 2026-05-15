//vargas Rodriguez Leonardo
#include<stdio.h>
double Conversion(double);//creacion del prototipo de funcion 

int main(){
	
	double grados;
	char x='s';
	printf("GRADOS CENTIGRADOS A FAHRENHEIT\n");
	printf("-------------------------------\n");
	do{
		
		printf("ingrese los grados en centrigrados\n");
		scanf("%lf",&grados);
		printf("centigrados:%.2lf y en fehrenheit:%.2lf",grados,Conversion(grados));
	
	printf("\ndesea repetir?(s/n)\n");
	scanf(" %c",&x);
	}while(x=='s' || x=='S');
	
	return 0;
}

double Conversion(double x){
	return ((x*1.8)+32);
}
