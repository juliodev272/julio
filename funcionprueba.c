#include<stdio.h>
#include<stdlib.h>
float farenheit(float c);
float kelvin(float c);
int main() {
   int opcion;
   float c,f=0,k=0;
   printf("digite el valor de los grados celcius: \n");
   scanf("%f",&c);
   do {
    printf("1. convertir a grados farenheit\n2. convertir a grados kelvin\n3. salir\n");
    printf("digite la opcion: \n");
    scanf("%d",&opcion);
    switch(opcion) {
        case 1: f = farenheit(c);
        system("cls");
        printf("el equivalente en grados farenheit es %.2f\n",f);
        system("pause");
        break;
        case 2: k = kelvin(c);
        system("cls");
        printf("el equivalente en grados kelvin es %.2f\n",k);
        system("pause");
        break;
        case 3: printf("salir del programa");
    }

   }while(opcion !=3);    
 
    return 0;
}
float farenheit(float c) {
    float f;
    f = (9*c)/5 + 32;
    return f;
}
float kelvin(float c) {
    float k;
    k = c + 273.15;
    return k;
}