#include<stdio.h>
#ifndef VARIABLES_H
#define VARIABLES_H
extern float consumo_agua[51][7],reduccion_agua,promedio_agua[51],mes,semana;
extern float suma,max[51],reduccion,reduccion2;
extern int repetir, opcion,semana_registro,entrada,semana_extra,contador,j,i,semanas_imprimir;
extern int simular_ahorro,consumo_excesivo,consumo_global;
int Menu() {
     printf("[1] --- Consumo por dia de agua\n[2] --- Reporte semanal\n[3] --- Reporte global\n[4] --- simulacion de ahorro\n[5] --- salir\n");
     printf("ingrese una opcion: \n");
     scanf("%d",&opcion);
     return opcion;
}

float Maximo(int repetir, int contador, float consumo_agua[51][7],float max[51]) {
        if (repetir == 0) {
                   max[contador] = consumo_agua[contador][repetir];
                } else {
                         if (consumo_agua[contador][repetir] > max[contador]) {
                             max[contador] = consumo_agua[contador][repetir];
                                 }
                         }
                         return max[contador];
}
void datos_semana(int j, float promedio_agua[51],float semana,int consumo_excesivo,float max[51]) {
                printf("EL total de agua consumida en la semana es de %0.2f\n",promedio_agua[j]);
				printf("EL promedio de la semana es de %0.2f\n ",semana);
				printf("El porcentaje de dias que superaron el umbral en la semana es de %0.2f\n",((float)consumo_excesivo/7)*100);
				printf("La mayor cantidad de agua consumo en un dia es de: %0.2f\n",max[j]);
				printf("\n");
}
void impresion_semana(int semanas_imprimir,int j, int i, float consumo_agua[51][7],int consumo_excesivo,int consumo_global,float promedio_agua[51],float semana,float mes,float suma) {
    printf("Cuantas semanas quieres imprimir?\n");
			scanf("%d",&semanas_imprimir);
			for(j=0; j<semanas_imprimir ; j++) {
				printf("Semana %d\n",j+1); 
				for(i=0; i<7; i++) {
					semana = promedio_agua[j] /7;
					printf("Consumo del dia %d: %.2f \n",i+1,consumo_agua[j][i]); 
					if(consumo_agua[j][i] >= 300) {
						consumo_excesivo = consumo_excesivo +1; 
						consumo_global = consumo_global +1; 
					}
				}
				suma += promedio_agua[j];
				datos_semana( j, promedio_agua, semana, consumo_excesivo, max);
                consumo_excesivo = 0;
				system("pause");
				system("cls");
              
			}
            mes = suma / semanas_imprimir;
			printf("EL total de agua consumida en base a las semanas registradas es de: %.2f\n",suma);
			printf("El porcentaje de los dias que superaron el umbral de manera global es de: %.2f\n",((float)consumo_global / (semanas_imprimir*7))*100);
			printf("EL promedio del total es de %.2f\n",mes);
            suma = 0; 
			consumo_global = 0; 
			system("pause");
			system("cls");
}

#endif