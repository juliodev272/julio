#include<stdio.h>
long factorial(int n);
int main() {
    int num;
    printf("digite un numero: \n");
    scanf("%d",&num);
    printf("el factorial es: %li",factorial(num));
    return 0; 
}
long factorial(int n) {
    if(n<=1) {
        return 1;
    }
    else {
        return (n*factorial(n-1));
    }
}