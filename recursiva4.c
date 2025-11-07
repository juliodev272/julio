#include<stdio.h>
int main() {
    int num,invertido=0,sobrante;
    printf("Digite el numero a invertir: ");
    scanf("%d",&num);
    while(num !=0) {
        sobrante = num%10;
        invertido = invertido * 10 + sobrante;
        num /=10;
    }
    printf("el numero invertido es: %d",invertido);
    return 0;
}