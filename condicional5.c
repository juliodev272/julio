#include<stdio.h>
int main() {
    /*suma de los n primeros numeros*/

    int i,n,suma=0,mult=1;
    printf("digite el numero\n");
    scanf("%d",&n);
     i = 1;
    if (n>10) {
        while (i<=n) {
            mult = mult * i; /**/
            i++; /**/
        }
        printf("el multiplicacion es: %d",mult);  
    }
     else {
            while (i<=n) {
                suma= suma + i; /*1 3 6 10 15 21 28 36 45 55*/
                i++;/*2 3 4 5 6 7 8 9 10*/
            }
            printf("la suma es: %d",suma);
        }

    return 0;
}