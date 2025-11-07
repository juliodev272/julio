#include<stdio.h>
void descendente(int a, int b, int c);
void ascendente(int a, int b, int c);
int main() {
    int a,b,c,opc;
    printf("1. ordenar numeros de forma ascendente\n2. ordenar numero de forma descendente\n");
    printf("digite la opcion a realizar: \n");
    scanf("%d",&opc);
    if(opc==1) {
        printf("digite tres numeros: \n");
    scanf("%d %d %d",&a,&b,&c);
      ascendente(a,b,c);
    }
    else {
        if(opc==2) {
            printf("digite tres numeros: \n");
    scanf("%d %d %d",&a,&b,&c);
            descendente(a,b,c);
        }
    }
    return 0;
 }
 void descendente(int a, int b, int c) {
    if(a>= b && a>=c) {
        if(b>=c) {
            printf("%d\t %d\t %d",a,b,c);
        }
        else  {
            printf("%d %d %d",a,c,b);
        }
    }
    if (b>=a && b>=c) {
        if(a>=c) {
            printf("%d %d %d",b,a,c);
        }
        else {
            printf("%d %d %d",b,c,a);
        }
    }
    if(c>=a && c>=b) {
        if(a>=b) {
            printf("%d %d %d",c,a,b);
        }
        else {
            printf("%d %d %d",c,b,a);
        }
    }
 }
 void ascendente(int a, int b, int c) {
     if(a>= b && a>=c) {
        if(b>=c) {
            printf("%d\t %d\t %d",c,b,a);
        }
        else  {
            printf("%d %d %d",b,c,a);
        }
    }
    if (b>=a && b>=c) {
        if(a>=c) {
            printf("%d %d %d",c,a,b);
        }
        else {
            printf("%d %d %d",a,c,b);
        }
    }
    if(c>=a && c>=b) {
        if(a>=b) {
            printf("%d %d %d",b,a,c);
        }
        else {
            printf("%d %d %d",a,b,c);
        }
    }

 }