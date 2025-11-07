#include<stdio.h>
/*prototipos*/
int main()
{
int a,b;
printf("digite dos numeros: \n");
scanf("%d %d",&a,&b);
printf("la suma es: %d",sumar(a,b));
    return 0;
}
int sumar(int n1, int n2)/*parametros*/ {
    int suma = 0;/*variable local*/
    suma = n1 + n2;
    return suma;
}
/*saludo por pantalla con funcion void*/