#include<stdio.h>
#include<string.h>
int main() {
    char nom[20],nom2[20],nom3[20];
    printf("ingrese su nombre: \n");
    scanf("%s",&nom);
    printf("ingrese su apellido: \n");
    scanf("%s",&nom2);
    //nombre2 = nombre1;
    strcpy(nom3,nom);
    strcpy(nom,nom2);//copiar cadena de caracteres
    
    printf("Su apellido es: %s\n",nom);
    printf("Su nombre es: %s\n",nom3);

    return 0; 
}