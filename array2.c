#include<stdio.h>
void copiandArray(int a[], int b[] ,int tamano);
int main() {
    int array1[5]= {2,5,4,3,7};
    int array2[5];
    printf("copiando arrays\n");
    copiandArray(array1,array2,5);
    return 0;
}
void copiandArray(int a[],int b[],int tamano) {
    int i; 
    for(i=0;i<tamano;i++) {
        b[i] = a[i];
    }
    for(i=0;i<tamano;i++) {
        printf("%d\n",b[i]);
    }
}
/*copiando un array a otro*/