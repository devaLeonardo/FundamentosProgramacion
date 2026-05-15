#include<stdio.h>
#include<string.h>
#define TAM 2
//crear un nuevo tipo de dato
typedef struct persona{
    char nombre[20];
    int edad;
    float peso;
}PERSONA;

typedef struct libro{
    char titulo[20];
    char autor[20];
    int pag;
    int ISBN;
}LIBRO;

int main() {
    
    PERSONA per1, per2, per3;
    LIBRO biblioteca [TAM];
    PERSONA *apPer;
    int i;
    
    apPer= &per3;
	    
    //persona 1 
    printf("\nnombre de la persona 1: ");
    scanf("%s",&per1.nombre);
    printf("\nedad de la persona 1: ");
    scanf("%s",&per1.edad);
    printf("\npeso de la persona 1: ");
    scanf("%s",&per1.peso);
    
    //persona 2
    printf("\nnombre de la persona 2: ");
    scanf("%s",&per2.nombre);
    printf("\nedad de la persona 2: ");
    scanf("%s",&per2.edad);
    printf("\npeso de la persona 2: ");
    scanf("%s",&per2.peso);
    
    
    //persona 3
    printf("\nnombre de la persona 3: ");
    scanf("%s",&per3.nombre);
    printf("\nedad de la persona 3: ");
    scanf("%s",&per3.edad);
    printf("\npeso de la persona 3: ");
    scanf("%s",&per3.peso);

    //copiar estructuras    
    per2=per1;
    
    strcpy(apPer->nombre,per1.nombre);
    apPer->edad=10;
    apPer->peso=55.3;
    
    
    printf("\nnombre de la persona 1: %s",per1.nombre);
    printf("\nedad de la persona 1: %i",per1.edad);
    printf("\npeso de la persona 1: %f",per1.peso);
    
    printf("\nnombre de la persona 2: %s",per2.nombre);
    printf("\nedad de la persona 2: %i",per2.edad);
    printf("\npeso de la persona 2: %f",per2.peso);
    
    printf("\nnombre de la persona 3: %s",per3.nombre);
    printf("\nedad de la persona 3: %i",per3.edad);
    printf("\npeso de la persona 3: %f",per3.peso);
    
    
    
    
    printf("\n\n");
    //LISTA DE LIBROS 
    for(i=0;i<TAM;i++){
    printf("titulo del libro %i \n",i+1);
    scanf("%s",&biblioteca[i].titulo);
    printf("autor del libro %i \n",i+1);
    scanf("%s",&biblioteca[i].autor);
    printf("paginas del libro %i\n",i+1);
    scanf("%i",&biblioteca[i].pag);
    printf("ISBN del libro %i\n",i+1);
    scanf("%i",&biblioteca[i].ISBN);
    }
    
    for(i=0;i<TAM;i++){
    printf("titulo del libro %i: %s\n",i+1,biblioteca[i].titulo);
    printf("autor del libro %i, %s\n",i+1,biblioteca[i].autor);
    printf("paginas del libro %i: %i\n",i+1,biblioteca[i].pag);
    printf("ISBN del libro %i: %i\n",i+1, biblioteca[i].ISBN);
    }
    
    return 0;
}

    
