#include<stdio.h>
int main () {
  /*factorial de un numero*/
  int i,numero,factorial=1,i2,fac=1,suma,num2;
  printf("escribir su numero a sacar su factorial: ");
  scanf("%d",&numero);
  for (i=1;i<=numero;i++) {
    factorial = factorial * i;
  }
   printf("el factorial del numero %d es: %d\n",numero,factorial);
   printf("escriba otro numero: "); 
   scanf("%d",&num2);
   for (i2=1;i2<=num2;i2++) {
    fac = fac * i2;
   }
   printf("el segundo factorial es de: %d\n",fac);
   suma = factorial + fac; 
   printf("la suma de dos factoriales es de: %d",suma);
    return 0; 
}