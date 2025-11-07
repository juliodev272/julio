#include<stdio.h>
#include<math.h>
#include<stdlib.h>
funcion_trigonometrica();
int main() {
    funcion_trigonometrica();
    return 0; 
}
funcion_trigonometrica() {
    int opc;
    float x,cambio1=0,cambio2=0,cambio3=0,cambio4=0,cambio5=0,cambio6=0;
    do{
        printf("1-acos(x)\n2-asin(x)\n3-atan(x)\n4-cos(x)\n5-sin(x)\n6-tan(x)\n");
        printf("ingrese la opcion a realizar: ");
        scanf("%d",&opc);
        switch(opc) {
            case 1: 
            system("cls");
            printf("digite un numero: \n");
            scanf("%f",&x);
            cambio1=acos(x);
            printf("%.2f\n",cambio1);
            system("pause");
            break;
            case 2: 
            system("cls");
            printf("digite un numero entre -1 y 1: \n");
            scanf("%f",&x);
            cambio2=asin(x);
            printf("%.2f\n",cambio2);
            system("pause");
            break;
            case 3: 
            system("cls");
            printf("digite un numero: \n");
            scanf("%f",&x);
            cambio3=atan(x);
            printf("%.2f\n",cambio3);
            system("pause");
            break;
            case 4: 
            system("cls");
            printf("digite un numero: \n");
            scanf("%f",&x);
            cambio4=cos(x);
            printf("%.2f,\n",cambio4);
            system("pause");
            break;
            case 5: 
            system("cls");
            printf("digite un numero: \n");
            scanf("%f",&x);
            cambio5=sin(x);
            printf("%.2f\n",cambio5);
            system("pause");
            break;
            case 6: 
            system("cls");
            printf("digite un numero: \n");
            scanf("%f",&x);
            cambio6=tan(x);
            printf("%.2f\n",cambio6);
            system("pause");
            break;
            default: 
            printf("opcion no valida\n");
            break;
        }

    }while(opc!=6);
}