//Vargas Rodriguez Leonardo 
//APUNTADORES 
//el apuntador guarda una direccion 
/*
operadores 
& dirección 
*indirecion




reglas de apuntadores 

int *n; declaración del apuntador 

&n- dirección de n 
*n- accedo al contenido al cual apunta n
n- accedo al contenido de n osea al del apuntador

*/ 




#include<stdio.h>

int main(){

    int n1,n2;
    int r=0;
    float f=2.2;
    char c='a';
    //apuntadores declaracion
    int *pi=NULL;//limpiar apuntador 
    float *pf=NULL;
    char *pc=NULL;
    
    pi = &n1;
    pf = &f;
    pc = &c;
    
    
    
    printf("valor de n1:\n");
    scanf("%i",&n1);
    printf("valor de n2:\n");
    scanf("%i",&n2);
    printf("contenido\tdireccion\n");
    printf("%i\t\t%X\n",n1,&n1);
    printf("%i\t\t%X\n",n2,&n2);
    printf("%i\t\t%X\n",r,&r);
    printf("%lf\t\t%X\n",f,&f);
    printf("%c\t\t%X\n",c,&c);
    printf("apuntador\n");
    printf("%X\t\t%X\n",pi,&pi);
    printf("%X\t\t%X\n",pf,&pf);
    printf("%X\t\t%X\n",pc,&pc);
    
    
    //acceso a una variable por medio del apuntador 
    printf("modifique n1 por medio de un apuntador\n");
    *pi=100;//aquí se modifica el valor de n1
    printf("%i\t\t%X\n",*pi,pi);
    
    return 0;
}