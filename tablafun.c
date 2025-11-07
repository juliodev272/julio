#include<stdio.h>
void numero();
int main() {
    numero();
    return 0;
}
void numero() {
    int i,num;
        printf("ingrese el numero del cual quiera conocer su tabla: \n");
    scanf("%d",&num);
    for(i=1;i<=20;i++) {
        printf("%d por %d = %d\n",num,i,i*num);
    }
}