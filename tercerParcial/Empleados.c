#include<stdio.h>
#define TAM 100

typedef struct empleados{
	char nom[25];
	char sex[2];
	double sueldo;
}EM; 



int main(){
	
	EM empleado[TAM];
	int i, nemp,pmay,pmen;
	double may=0.0,menor=9999.0;
	printf("introdusca el numero de empleados\n");
	scanf("%i",&nemp);
	
	
	for(i=0;i<nemp;i++){
		printf("nombre[%i]: \n",i+1);
		scanf("%s",&empleado[i].nom);
		printf("sexo[%i]: \n",i+1);
		scanf("%s",&empleado[i].sex);
		printf("salario[%i]: \n",i+1);
		scanf("%lf",&empleado[i].sueldo);
		
		if(empleado[i].sueldo>may){
			may=empleado[i].sueldo;
			pmay=i;
		}
		if(empleado[i].sueldo<menor){
			menor=empleado[i].sueldo;
			pmen=i;
		}
	}
	for(i=0;i<nemp;i++){
		printf("nombre[%i]: %s\n",i+1,empleado[i].nom);
		printf("sexo[%i]: %s\n",i+1,empleado[i].sex);
		printf("salario[%i]: %.2lf\n",i+1),empleado[i].sueldo;	
	}
	
	printf("el trabajador con mayor sueldo es: %s\n",empleado[pmay].nom);
	printf("el trabajador con menor sueldo es: %s\n",empleado[pmen].nom);
	
	
	
	
	
	return 0;
}
