//vargas Rodriguez Leonardo
#include<stdio.h>
#include<math.h>
//creacion del prototipo de funcion por referencia 
int Menu(int*,int*,int*);
int Factorial(int*, int*);

int main(){
	//Declaracion de variables
	int num1=0,num2=0,op;
	char x='s';
	printf("OPERACIONES POR REFERENCIA\n");
	printf("---------------\n");
	do{
		//creacion del menu de opciones
		printf("MENU\n");
		printf("1.sumar\n");
		printf("2.Restar\n");
		printf("3.multiplicar\n");
		printf("4.dividir\n");
		printf("5.potencia\n");
		printf("6.factorial\n");
		printf("7.salir\n");
		printf("elija una opcion\n");
		scanf("%i",&op);
		
		switch(op){//switch para evaluar que opcion eligio
			case 1:
				printf("digite dos numeros\n");
				scanf("%i %i",&num1,&num2);
				printf("el resultado de la suma %i+%i es: %i",num1,num2,Menu(&op,&num1,&num2));//invocacion de la funcion y pasandole los parametros deseados por referencia 
			break;
			case 2:
				printf("digite dos numeros\n");
				scanf("%i %i",&num1,&num2);
				printf("el resultado de la resta %i-%i es: %i",num1,num2,Menu(&op,&num1,&num2));//invocacion de la funcion y pasandole los parametros deseados por referencia 
			break;
			case 3:
				printf("digite dos numeros\n");
				scanf("%i %i",&num1,&num2);
				printf("el resultado del producto de %i*%i es: %i",num1,num2,Menu(&op,&num1,&num2));//invocacion de la funcion y pasandole los parametros deseados por referencia 
			break; 
			case 4:
				printf("digite dos numeros\n");
				scanf("%i %i",&num1,&num2);
				printf("el resultado de la division de %i/%i es: %.2lf",num1,num2,(double)Menu(&op,&num1,&num2));//invocacion de la funcion y pasandole los parametros deseados haciendole un cast para la division
			break;
			case 5:
				printf("digite dos numeros\n");
				scanf("%i %i",&num1,&num2);
				printf("el resultado de la potencia %i^%i es: %i",num1,num2,Menu(&op,&num1,&num2));//invocacion de la funcion y pasandole los parametros deseados por referencia 
			break;
			case 6:
				printf("digite dos numeros\n");
				scanf("%i %i",&num1, &num2);
				Factorial(&num1,&num2);//invocacion de la funcion y pasandole los parametros deseados por referencia 
			break;
			case 7:
				printf("hasta luego\n");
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


int Menu(int *op,int *num1,int *num2){//creacion de la funcion donde recibe la direccion de los parametros
	switch(*op){//creacion de un swtich donde evalua la opcion y hace el proceso deseado
		case 1:
			return *num1+*num2;
		break;
		case 2:
			return *num1-*num2;
		break;
		case 3:
			return (*num1)*(*num2);
		break;
		case 4:
			return (*num1)/(*num2);
		break;
		case 5:
			return pow(*num1,*num2);
		break;
	}	
}
int Factorial(int *x, int *y){//funcion factorial 

	int fact=1, fact2=1,i;
	
	for(i=1; i<=*x; i++){
		fact=fact*i;
	}
	for(i=1; i<=*y; i++){
		fact2=fact2*i;
	}
	printf("El factorial de %i es: %i\n",*x,fact);
	printf("El factorial de %i es: %i\n",*y,fact2);
	
	
	
	

}
