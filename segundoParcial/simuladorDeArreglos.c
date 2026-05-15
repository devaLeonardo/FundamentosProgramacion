#include<stdio.h>


int main(){
	//declaracion de variables
    int a,b,c,d,e;
    int v,w,x,y,z;
    int n=0;
    //creacion de apuntadores
    int *apg= NULL;
    int *inicio=NULL;
    int *fin=NULL;
    int *inicio2=NULL;
    int *fin2=NULL;
    
    //se muestran direcciones de los arreglos 
    printf("\n direccion de a: %X\n", &a);
    printf("\n direccion de b: %X\n", &b);
    printf("\n direccion de c: %X\n", &c);
    printf("\n direccion de d: %X\n", &d);
    printf("\n direccion de e: %X\n", &e);
    printf("\n direccion de v: %X\n", &v);
    printf("\n direccion de w: %X\n", &w);
    printf("\n direccion de x: %X\n", &x);
    printf("\n direccion de y: %X\n", &y);
    printf("\n direccion de z: %X\n", &z);
    printf("\n direccion de apg: %X\n", &apg);
    printf("\n\n");
    
    //muestra a donde apunta apg
    printf("\n a donde apunta apg? %X\n", apg);
    apg = &a;
    printf("\naqui ya fue asignada");
    printf("\n a donde apunta apg? %X\n", apg);
	printf("-----------------------------------------------------");
	printf("\n ARRAY 1\n");
	inicio= &a;
	printf("\n a donde apunta inicio? %X\n", inicio);
	//se llena el arreglo del 1-5 
	for(n=0;n<=4;n++){
        *inicio=n+1;
        inicio--;
    }
    printf("\nesta es la recorrida de inicio\n");
    inicio=&a;//re acomoda el apuntador 
    for(n=0;n<=4;n++){//se recorre el arreglo
        printf("el contenido de %i: %i con direccion: %X\n", n, *inicio, inicio);
        inicio--;
    }
    inicio=&e;
    printf("\n a donde apunta inicio? %X\n", inicio);
    printf("\n\n");
    printf("-----------------------------------------------------");
    fin = &e;
    printf("\n a donde apunta fin? %X\n", fin);
    printf("\nesta es la recorrida de fin\n"); 
	for(n=0;n<=4;n++){//se recorre el arreglo al inversa
        printf("el contenido de %i: %i con direccion: %X\n", n, *fin, fin);
        fin++;
    }
    fin = &a;
    printf("\n a donde apunta fin? %X\n", fin);
	printf("-----------------------------------------------------");
	printf("\n\n");
	printf("-----------------------------------------------------");
	printf("\n ARRAY 2\n");
	inicio2= &v;
	printf("\n a donde apunta inicio2? %X\n", inicio2);
	for(n=0;n<=4;n++){//se llena el arreglo de 10 en 10
        *inicio2=n*10;
        inicio2--;
    }
    printf("\nesta es la recorrida de inicio2\n");
    inicio2=&v;//re acomoda el apuntador 
    for(n=0;n<=4;n++){//se recorre el arreglo de forma creciente
        printf("el contenido de %i: %i con direccion: %X\n", n, *inicio2, inicio2);
        inicio2--;
    }
    inicio2= &z;
    printf("\n a donde apunta inicio2? %X\n", inicio2);
    printf("\n\n");
	printf("-----------------------------------------------------");
	fin2 = &z;
    printf("\n a donde apunta fin2? %X\n", fin2);
    printf("\nesta es la recorrida de fin2\n"); 
	for(n=0;n<=4;n++){//se recorre el arreglo de forma decreciente
        printf("el contenido de %i: %i con direccion: %X\n", n, *fin2, fin);
        fin2++;
    }
    fin2 = &v;
	printf("\n a donde apunta fin2? %X\n", fin2);	
	printf("\n\n");
	printf("-----------------------------------------------------");
	printf("\nARRAY GENERAL");
	apg = &a;
    printf("\n a donde apunta apg? %X\n", apg);
    printf("\n esta es la corrida de apg\n");
    for(n=0;n<=9;n++){//se recorren ambos arreglos 
        printf("el contenido de %i: %i con direccion: %X\n", n, *apg, apg);
        apg--;
    }
    apg = &z;
    printf("\n a donde apunta apg? %X\n", apg);

    return 0;
}
