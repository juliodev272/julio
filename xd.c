#include <stdio.h>
#include <string.h>

#define T_maizA 0.05
#define T_maizB 0.05

int main() {
    float venta_kg, compra = 0;
    char nombre[50];
    char tipo[50];
    
    printf("Bienvenido a MI RAZA \n");
    printf("Ingrese el nombre del agricultor: \n");
    scanf("%s", nombre);
    printf("Hola bienvenido agricultor %s\n", nombre);
    
    printf("Ingrese la cantidad de kilos a vender: \n");
    scanf("%f", &venta_kg);
    
    printf("Ingrese el tipo de maiz (maizA o maizB): \n");
    scanf("%s", tipo);
    
    if(strcmp(tipo, "maizA") == 0) {
        compra = venta_kg + (venta_kg * T_maizA);
    }
    else if(strcmp(tipo, "maizB") == 0) {
        compra = venta_kg - (venta_kg * T_maizB);
    }
    else {
        printf("Tipo de maiz no reconocido\n");
        return 1;
    }
    
    printf("La venta se concluyo en: %.2f\n", compra);
    
    return 0; 
}
