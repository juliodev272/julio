#include<stdio.h>
#include<math.h>
int main() {
  double temp_seg,min;
    double minutos;
    double seg;
    double decimal;
    printf("ingrese cuantos segundo quiere convertir: \n");
    scanf("%lf",&temp_seg);
    min = temp_seg /60;
    seg = modf(min, &minutos );
    decimal = seg * 60;

    printf("usted introdujo: %.2f segundos por lo que fueron convertidos a %.2f minutos %.2f segundos",temp_seg,minutos,decimal);
    return 0; 
}