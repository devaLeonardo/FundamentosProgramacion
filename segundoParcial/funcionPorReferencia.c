//entorno de las variables y funciones por referencia 
#include<stdio.h>

int suma();
int rest(int, int);//paso de parametros por valor 
int resta_ref(int*, int*);//paso de parametros por referencia 
int n1, n2; //variables globales 

int main(){
    int r1,r2,res=0,su=0;//variables locales
    
    printf("dame dos numeros par sumar\n");
    scanf("%i %i",&n1, &n2);
    r1=n1;
    r2=n2;
    
    su=suma();
    res=rest(r1,r2);
    res=resta_ref(&r1,&r2);
    printf("el resultado de la suma es: %i\n",su);
    printf("el resultado de la resta es: %i\n",res);
    printf("el resultado de la resta_ref es: %i\n",res);
    
    
    return 0;
}
//paso por valor
//solo se manipulan las variables copias y no las originales por lo que no hace cambios en la main
int suma(int a, int b){
    return n1+n2;
}
int rest(int a, int b){

return a-b;

}

//paso por referencia 
int resta_ref(int *a, int *b){
//aqui se manipulan las variables originales y no copias
    (*a)++;
    (*b)++;
    printf("valor de n1 y n2 dentro de resta_ref: %i, %i\n",*a,*b );
    return *a-*b;
}
