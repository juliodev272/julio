#include<stdio.h>
int main()
{
    float compra,descuento; 
    printf("\t\t Bienvenido a bodega aurrera\n");
    printf("Para hacer decuento a su total de compra tenemos los siguientes descuentos: \n");
    printf("Si su compra esta entre 200 y 500 se le aplica el 5 porciento de su total\n");
    printf("Si su compra es mayor a 500 y menor o igual a 1000 se le aplica un 10 porciento de descuento a su total\n");
    printf("Si su compra es mayor a 1000 pesos se le aplica el 20 porciento de descuento a su total\n");
    printf("ingrese el total a pagar: \n");
    scanf("%f",&compra);
    if (compra>=200 && compra<500)
    {
        descuento = compra - (compra * .05);
        printf("el total de su compra aplicando el debido descuento es de: %.2f",descuento);
    }
    else if(compra<200) 
    {
        printf("no se aplica ningun descuento\n");
    }
    if (compra>500 && compra<=1000)
    {
        descuento = compra - (compra * .1);
        printf("el total de su compra aplicando el debido descuento es de: %.2f",descuento);
    }
    else if(compra>1000) {
        descuento = compra - (compra * .20);
        printf("el total de su compra aplicando el debido descuento es de: %.2f",descuento);
    }

    return 0;
}