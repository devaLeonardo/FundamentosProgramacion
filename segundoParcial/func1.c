#include<stdio.h>
int sumaValores(int,int);
void sumaValores2(int,int);
void contador(void);
double promedio(int, int);

int main(){
	
	int valor1,valor2,suma;
	printf("\ndigite dos valores\n");
	scanf("%i %i",&valor1,&valor2);
	
	suma=sumaValores(valor1,valor2);
	printf("el resultado es: %i\n",suma);
	sumaValores2(valor1,valor2);
	
	printf("\nA CONTINUACION HARE UN CONTADOR\n");
	contador();
	

	return 0;
}

//creacion de la funcion 
int sumaValores(int x, int y){
	return x+y;
}
void sumaValores2(int x, int y){
	int suma;
	
	suma=x+y;
	printf("esto es sumaValores2\n");
	printf("la suma es: %i\n",suma);
	
}
void contador(){
	int suma=0,i=0,cont=0;
	double p;
	printf("\nvalor inicial\n");
	scanf("%i",&cont);
	for(i=cont;i>=0;i--){
		printf("\n%i",i);
		suma+=i;
	}
	p=promedio(suma,cont);
	printf("\nel promedio es: %lf",p);
}

double promedio(int s,int t){
	return s/t;
}
