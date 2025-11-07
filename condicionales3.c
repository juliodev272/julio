#include<stdio.h>
#include<string.h>
#define M_honda 0.05
#define M_yamaha 0.08
#define M_susuki 0.10
#define M_otra 0.02
int main()
{
    float precio,total;
    char marca[20];

    printf("ingrese la marca de la moto a comprar: \n");
    gets(marca);
    printf("ingrese el precio de la mortalika: \n");
    scanf("%f",&precio);
    if((strcmp(marca,"honda")==0)){
        total=precio-(precio*M_honda);
    }
    else {
        if((strcmp(marca,"yamaha")==0)){
            total=precio-(precio*M_yamaha);
        }
         else {
        if((strcmp(marca,"suski")==0)) {
            total=precio-(precio*M_yamaha);
        } 
        else { 
            total=precio-(precio*M_otra);
           
    }
      
   
    }
    }
   
    printf("El total a pagar con descuento es de %.2f",total);
    return 0;
}