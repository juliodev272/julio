#include<stdio.h>
#include<math.h>
#include<stdlib.h>
void funcion_matematica();
int main() {
funcion_matematica();
    return 0;
}
void funcion_matematica() {
    int opcion =0;
    float numero1,cambio1=0,numero2=0, cambio2 = 0, numero3=0,cambio3=0,x=0,y=0,cambio4=0,x1=0,y1=0,cambio5=0,numero4=0,cambio6=0;
    do {
        printf("\tcalculadora cientifica\n1. redondear un numero al entero proximo\n2. valor absoluto de un numero\n3. redondear al entero anterior\n");
    printf("4. division\n5. potencia de un numero\n6. raiz cuadrada\n");
         printf("escriba la opcion a realizar: ");
    scanf("%d",&opcion);
         switch(opcion) {
        case 1:
        system("cls");
        printf("digite el numero a redondear: \n");
        scanf("%f",&numero1); 
        cambio1 = ceil(numero1);
        printf("se ha convertido al entero: %.2f\n",cambio1);
        system("pause");
        break;
        case 2:
        system("cls");
         printf("digite el numero a devolver su valor absoltuo\n");
         scanf("%f",&numero2);
         cambio2 = fabs(numero2);
         printf("el valor absoluto de %.2f es: %.2f\n",numero2,cambio2);
         system("pause");
        break;
        case 3:
        system("cls");
        printf("digite el numero a redondear al entero mas proxiomo: \n");
        scanf("%f",&numero3);
        cambio3=floor(numero3);
        printf("el entero mas proximo es: %.2f\n",cambio3);
        system("pause");
         break;
         case 4:
         system("cls");
         printf("digite los numero a dividir: \n");
         scanf("%f %f",&x,&y);
         cambio4 = fmod(x,y);
         printf("el residuo de la division es: %.2f \n",cambio4); 
         system("pause");
         break;
         case 5:
         system("cls");
         printf("digite primero el numero que quiere elevar y despues la potencia a la cual lo va a elevar: \n");
         scanf("%f %f",&x1,&y1);
         cambio5 = pow(x1,y1);
         printf("el residuo de la division es: %.2f \n",cambio5);
         system("pause");
         break;
         case 6:
         system("cls");
         printf("digite el numero que quiere conocer su raiz cuadrada: \n");
         scanf("%f",&numero4);
         cambio6 = sqrt(numero4); 
         printf("la raiz cuadrada de %.2f es = %.2f\n",numero4,cambio6);
         system("pause");
         break;
         case 7: 
         system("cls");
         printf("salir\n");
         system("pause");
         break;
         default: 
         system("cls");
         printf("opcion no valida\n");
         system("pause");
         break;

    }

    }while(opcion !=7);
   

}
/*funciones matematicas*/
/*no necesitan la libreria math.h las cuales son las siguientes: 
ceil(x)= redondea al proximo entero mas cercano
fabs(x)= devuelve el valor absoluto de x 
floor(x)= redondea por defecto al entero mas proximo
fmod(x,y)= calcula el resto de la division de x/y
pow(x,y)= calcula x elevado a la potencia y 
sqrt(x)= devuelve la raiz cuadrada de x*/