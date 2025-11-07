#include<stdio.h>
int main() {
    int examen,proyecto,tarea,calificacion; 
    printf("1-examen\n2-proyecto\n3-tarea\n");
    printf("ingrese la opcion que desea conocer su calificacion: \n");
    scanf("%d",&calificacion);
    switch(calificacion) {
        case 1: 
        printf("Escribir la calificacion de su examen: \n");
        scanf("%d",&examen);
        if (examen>=70) {
            printf("pasa");
        }
        else {
            printf("no pasa");
        }
        break;
        case 2: 
        printf("Escribir la calificacion de su proyecto: ");
        scanf("%d",&proyecto);
        if(proyecto>=80) {
            printf("excelente");
        }
        else {
            printf("necesitas mejorar");
        }
        break;
        case 3: 
        printf("Escribir la calificacion de su tarea: ");
        scanf("%d",&tarea);
        if(tarea>=60) {
            printf("cumple");
        }
        else {
            printf("no cumple");
        }
        break;
        default: 
        printf("accion no valida");
        break;
    }
    return 0;
}