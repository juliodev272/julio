#include<stdio.h>
#include<time.h>
int main() {
    int i,num;
    int pares[100],impares[100];
    int conta_pares=0,conta_impa=0;
    /*generando numeros aleatorios*/
    srand(time(NULL));
    for(i=0;i<100;i++){
        num = (rand()%1000) + 1;
        printf("%d\n",num);
        /*separando en pares e impares*/
        if(num%2==0) {
        pares[conta_pares++] = num;
    }
    else{
        impares[conta_impa++] = num;
    }
    }
      
    printf("Imprimiemdo pares\n");
    for(i=0;i<conta_pares;i++) {
        printf("%d\n",pares[i]);
    }
    printf("Imprimiendo impares\n");
    for(i=0;i<conta_impa;i++) {
        printf("%d\n",impares[i]);
    }
    
    return 0;
}
/*crear un programa que tenga un array de 100 numeros aleatorios 
entre 1 y 1000. Una vez creado organizarlo
de tal maneroa que alamcene los numeros pares en un array 
y los impares en otro*/
