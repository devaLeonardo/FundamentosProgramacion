#include<stdio.h>

void funcion(void *p);


int main(){
    int i=50;
    int f=3.1416;
    char c= 'a';
    
    int *pi=&i;
    float *pf=&f;
    char *pc= &c;
    
    
    funcion(pi);
    printf("\nFuncion con entero: %i",i);
    
    
    funcion(pf);
    printf("\nFuncion con entero: %f",f);
    
    funcion(pc);
    printf("\nFuncion con entero: %c",c);
}


void funcion(void *p){
    int *ptr=p;
    *ptr+=1;
}