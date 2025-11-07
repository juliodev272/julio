#include<stdio.h>
#include<time.h>
void funcion_aleatoria();
int main() {
    /*funcion aleatoria: 
    srand(time(NULL));
    variable = limite_inferior + rand()% ((limite_superior + 1) - limite inferior)*/
    funcion_aleatoria();
    return 0; 
}
void funcion_aleatoria() {
    int numero,i,lim,lim_sup; 
    srand(time(NULL));
    printf("digite el limite inferior: \n");
    scanf("%d",&lim);
    printf("digite el limite superior: \n");
    scanf("%d",&lim_sup);
    for(i=1;i<=10;i++) {
         numero =  lim + rand() % ((lim_sup+1) - lim);
    printf("%d\n",numero);

    }
}