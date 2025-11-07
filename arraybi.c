#include<stdio.h>
int main() {
    /*tipo_dato nombreDelArray[numeroFilas][numeroColumnas]*/
    /*matrices enteras
    matrices flotantes 
    matrices caracteres*/
    int matriz[2][3] = {{1,2,3},{4,5,6}};
    int filas,columnas; 
    /*bucle para las filas*/
    for(filas=0;filas<2;filas++){
        /*ciclos anidados*/
        /*bucle para columnas*/
        for(columnas=0;columnas<3;columnas++) {
            printf("%d",matriz[filas][columnas]);
        }
        printf("\n");
    }
    return 0; 
}