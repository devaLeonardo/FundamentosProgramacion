//apuntadores a apuntadores
// *p-contenido de la variable a la que apunta p1
//  &p-direccion
//   p-contenido de p 
#include <stdio.h>

int main (){

    int var=1222,aux=0;
    int *p1= NULL;
    int **p2= NULL;//apuntador de n dimensiones las dimensiones las da el *
    int ***p3=&p2;
    p1=&var;
    p2=&p1;
    
    
    printf("\nel valor de var es: %i\n",var);
  
    printf("\n\n");
    printf("\nel valor de var(var) es: %i\n",var);
    printf("direccion de var: %X\n", &var);
    printf("direccion de p1: %X\n", &p1);
    printf("contenido de var(p1): %i\n", *p1);
   
    printf("\n\n");
    printf("\n\n");
    printf("direccin de p2: %X\n", &p2);
    printf("contenido de p2: %X\n", p2);
    printf("contenido de var(p2): %i\n", **p2);
   
    printf("\n\n");
    printf("\n\n");
    printf("direccin de p3: %X\n", &p3);
    printf("contenido de p3: %X\n", p3);
    printf("contenido de var(p3): %i\n", ***p3);
    
    printf("\n\n");
    printf("\n\n");
    printf("cual quieres que sea el nuevo valor de var?\n");
    scanf("%i",&aux);
    //*p1=aux;
    //**p2=aux;
    ***p3=aux;
    printf("contenido de var(var): %i\n",var);
    printf("contenido de var(p1): %i\n",*p1);
    printf("contenido de var(p2): %i\n",**p2);
    printf("contenido de var(p3): %i\n",***p3);
   
    
    
    
    return 0;
}