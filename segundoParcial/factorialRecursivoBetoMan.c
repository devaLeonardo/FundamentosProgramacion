#include <stdio.h>
int fact(int);//protitipo de funcion

int main(){
    
    int n=0,r=0;


    printf("\nPROGRAMA FACTORIAL RECURSIVO\n");
    printf("\ndame un numero\n");
    scanf("%i",&n);
    
    r=fact(n);
    if(r!=0){
        printf("\nel factorial de %i es: %i\n",n,r);
        printf("\nADIOS");
    }
    else{
        printf("\nno se puede");
    }
}

int fact(int n){
    
    if(n<0){
        return 0;;
    
    }else{
        if(n==0 || n==1 ){
            return 1;
        }
        else{
            return (n*fact(n-1));
        }
    }

}