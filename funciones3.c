#include<stdio.h>
#include<stdlib.h>
void menu();
void sumar(); 
void restar();
void multiplicar();
void dividir();
int main() {
   menu();
    return 0; 
}
void menu() {
    int opc;
    do {
        printf("1.sumar\n2.restar\n3.multiplicar\n4.dividir\n5.salir\n");
        printf("seleccione la opcion a realizar: \n");
        scanf("%d",&opc);
        switch(opc) {
            case 1: sumar();break;
            case 2: restar();break;
            case 3: multiplicar();break;
            case 4: dividir();break;
            case 5: printf("saliste del menu\n");
        }

    }while(opc !=5);
}
void sumar() {
    system("cls");
  float n1,n2,suma=0;
    printf("digite dos numeros: \n");
    scanf("%f %f",&n1,&n2);
    suma = n1 + n2;
    printf("la suma es: %.2f\n",suma);
    system("pause");
}
void restar() {
    system("cls");
    float n1,n2,resta=0;
    printf("digite dos numeros: \n");
    scanf("%f %f",&n1,&n2);
    resta = n1 - n2;
    printf("la resta es: %.2f\n",resta);
    system("pause");
}
void multiplicar() {
    system("cls");
    float n1,n2,mult=0;
    printf("digite dos numeros: \n");
    scanf("%f %f",&n1,&n2);
    mult = n1 * n2;
    printf("la multiplicacion es: %.2f\n",mult);
    system("pause");
}
void dividir() {
    float n1,n2,div = 0;
    system("cls");
    printf("digite dos numeros: \n");
    scanf("%f %f",&n1,&n2);
    div = n1 / n2;
    printf("la division es: %.2f\n",div);
    system("pause");
}
