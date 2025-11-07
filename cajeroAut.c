#include<stdio.h>
int main() {
    int opcion;
    float agregar,retirar,saldo=1000;
    printf("\tBienvenido a su cajero: \n");
    printf("n1. ingresar en su cuenta\n");
    printf("n2. Regtiro dinero de la cuenta\n");
    printf("n3. salir\n");
    printf("Seleccione la opcione\n");
    scanf("%d",&opcion);
    switch (opcion) {
        case 1: printf("Cuanto dinero desea ingresar en la cuenta: \n");
        scanf("%f",&agregar);
        saldo = saldo + agregar; 
        printf("Su saldo total es de:%.2f \n",saldo);
        break;
        case 2: printf("cuanto dinero desear retirar: \n");
        scanf("%f",&retirar);
        if(retirar>saldo) {
            printf("La cantidad a retirar es mayor al saldo\n");
        }
        else {
            saldo = saldo - retirar; 
            printf("El saldo disponible es de: %.2f",saldo);
        }
        break;
        case 3: break;
        default: printf("opcion no disponible");break;
    }

    return 0; 
}
/*hacer un programa que simule un cajero automatico con un saldo inicial de 1000 dolares*/