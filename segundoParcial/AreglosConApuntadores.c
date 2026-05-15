#include<stdio.h>





int main(){

    int a,b,c,d,e,f,g,h,i,j;
    int x=0;
    int *ap= NULL;
    //recorrido esta-tico
    printf("\n direccion de a: %X\n", &a);
    printf("\n direccion de b: %X\n", &b);
    printf("\n direccion de c: %X\n", &c);
    printf("\n direccion de e: %X\n", &e);
    printf("\n direccion de f: %X\n", &f);
    printf("\n direccion de g: %X\n", &g);
    printf("\n direccion de h: %X\n", &h);
    printf("\n direccion de i: %X\n", &i);
    printf("\n direccion de j: %X\n", &j);
    printf("\n direccion de ap: %X\n", &ap);




    printf("\n a donde apunta ap? %X\n", ap);
    ap = &a;
    printf("\n a donde apunta ap? %X\n", ap);
    
    
    
    for(x=0;x<10;x++){
        *ap=(x+1)+10;
        ap--;
    }

    
    /*recorrido dinamico 
        printf("\n contenido de a: %i\n", a);
    printf("\n contenido de b: %i\n", b);
    printf("\n contenido de c: %i\n", c);
    printf("\n contenido de e: %i\n", e);
    printf("\n contenido de f: %i\n", f);
    printf("\n contenido de g: %i\n", g);
    printf("\n contenido de h: %i\n", h);
    printf("\n contenido de i: %i\n", i);
    printf("\n contenido de j: %i\n", j);
    */
    //recorrido dinamico
    //de abajo a arriba  
    printf("arreglo de abajo a arriba\n");
    ap=&a;//re acomoda el apuntador 
    for(x=0;x<10;x++){
        printf("el contenido de %i: %i\n", x, *ap);
        ap--;
    }
    printf("\n\n");
    //de arriba a abajo 
    printf("arreglo de arriba a bajo\n");
    ap=&j;
    for(x=0;x<10;x++){
        printf("el contenido de %i: %i\n", x, *ap);
        ap++;
    }
    





    return 0;
}
