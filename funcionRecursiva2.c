#include<stdio.h>
 int regreso(int n);
int main() {
    int num;
   printf("digite un numero: ");
    scanf("%d",&num); 
    regreso(num);

    return 0;
}
int regreso(int n) {
    if(n==0) {
        return n;
    }
    else {
           printf("%d ",n);
           return regreso(n-1);
        }
}

/*consideramos una funcion que recibe un numero n e imprime los numeros de n al 1 con recursividad*/