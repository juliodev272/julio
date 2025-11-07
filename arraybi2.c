#include<stdio.h>
int main() {
    float matriz[2][3];
    int i,j;
    /*pidiendo los datos de la matriz*/
    for(i=0;i<2;i++) {
        for(j=0;j<3;j++) {
            printf("digite un numero [%d] [%d]: \n",i+1,j+1);
            scanf("%f",&matriz[i][j]);
        }
    }
    /*iprimiendo la matriz*/
    for(i=0;i<2;i++) {
        for(j=0;j<3;j++) {
            printf("%.2f\t",matriz[i][j]);
        }
        printf("\n");
    }
    return 0;
}