#include<stdio.h>
int main() {
    char matriz[2][3] = {{'a','b','c'},{'d','e','f'}};
    int i,j;
    for(i=0;i<2;i++) {
        for(j=0;j<3;j++) {
            printf("%c\t",matriz[i][j]);
        }
        printf("\n");
    }
    return 0;
}