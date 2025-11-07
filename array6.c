#include<stdio.h>
#include<string.h>
void invertircadena(char *cadena);
int main() {
    char nombre[20];
    int longitud;
    printf("ingrese el nombre a invertir: \n");
    scanf("%s",&nombre);
    printf("El nombre sin invertir es: %s\n",nombre);
     longitud = strlen(nombre);
    printf("La cadena cuenta con: %d\n",longitud);
     invertircadena(nombre);
    printf("la cadena invertida es: %s",nombre);
    return 0;
}
void invertircadena(char *cadena) {
    if (cadena == NULL || cadena == '\0') {
        return;
    }
    char *inicio = cadena; 
    char *fin = cadena + strlen(cadena) - 1;
    char temp;
    while(inicio < fin) {
        temp = *inicio;
        *inicio = *fin; 
        *fin = temp;
        inicio++;
        fin--;
    }
}
/*strlen = calcular la longitud de la cadena de caracteres
se ocupa la libreria de string.h*/