#include<stdio.h>
void media_arit(float num_veces,float media,float suma,int i, int num)  ;
int main() {
    float num_veces,media=0,suma=0;
    int i,num;
 printf("cuantos numeros quieres sumar?: ");
 scanf("%f",&num_veces);
 media_arit(num_veces,media,suma,i,num);
 return 0;
}
void media_arit(float num_veces,float media,float suma,int i, int num) {
     for (i=1;i<=num_veces;i++) {
    printf("digite el numero a sumar: \n");
    scanf("%d",&num);
    suma += num;
 }
media = suma / num_veces;
 printf("la suma de todos los numeros es: %.2f\n",suma);
 printf("la media de %.2f numeros es: %.2f",suma,media);

}
/*hacer un programa que realice la media aritmetica de n numeros(con funcion)*/