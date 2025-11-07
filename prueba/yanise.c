#include<stdio.h>
#include<stdlib.h>
#include"librerias.h"
float consumo_agua[51][7]={0},reduccion_agua=0.0,promedio_agua[51],mes=0,semana=0;
float suma=0,max[51],reduccion,reduccion2;
int repetir = 0, opcion,semana_registro,entrada=1,semana_extra,contador = 0,j,i,semanas_imprimir;
int simular_ahorro,consumo_excesivo=0,consumo_global=0;
int main() {
	do{
		opcion = Menu();
		printf("\n");
		system("cls");
		switch(opcion) {
			case 1: 
			if(entrada==1) {
				do{
					printf("Cuantas semanas va a registrar?\n");
					scanf("%d",&semana_registro);
					if(semana_registro<=0) {
						printf("Opcion no valida\nSolo acepta numeros mayores a 0\n");
					}
				}while(semana_registro<=0);
				
				while(contador<semana_registro) {
					printf("Semana %d\n",contador+1);
					while(repetir<7) {
						printf("Consumo del dia %d en litros: \n",repetir + 1);
						scanf("%f",&consumo_agua[contador][repetir]);
						if(consumo_agua[contador][repetir] >= 300) {
							printf("¡Alerta! CONSUMO EXCESIVO DE AGUA O POSIBLE FUGA DE AGUA\n");
						}
						promedio_agua[contador] += consumo_agua[contador][repetir];
						/*maximo*/
						 max[contador] = Maximo(repetir,contador,consumo_agua,max);
						repetir ++;
					}
					printf("\n");
					entrada = 2; 
					repetir = 0; 
					contador ++;
				}
			}
			else {
				printf("Quieres agregar una semana mas? \n1. si\n2. salir\n");
				scanf("%d",&semana_extra);
				switch(semana_extra) {
					case 1: 
					printf("Semana %d\n",contador+1);
					while(repetir<7) {
						printf("Consumo del dia %d en litros \n",repetir+1);
						scanf("%f",&consumo_agua[contador][repetir]);
						if(consumo_agua[contador][repetir] >= 300) {
							printf("�ALERTA! CONSUMO EXCESIVO O POSIBLE FUGA DE AGUA\n");
						}
						promedio_agua[contador] += consumo_agua[contador][repetir];
						 max[contador] = Maximo(repetir,contador,consumo_agua,max);
						repetir++;
					}
					contador ++;
					printf("\n");
					repetir = 0;
					break;
					case 2:
						break;
						default:
							printf("opcion no valida\n");
							break;
				}
			}
			break;
			case 2: 
			impresion_semana(semanas_imprimir,i,j,consumo_agua,consumo_excesivo,consumo_global,promedio_agua,semana,mes,suma);
			break;
			case 3: 
			for(j=0;j<contador;j++) {
				printf("Semana %d\n",j+1);
				suma += promedio_agua[j];
				printf("EL total de agua consumo en esta semana es de: %0.2f\n",promedio_agua[j]);
				printf("\n");
			}
			mes = suma/contador;
			printf("El total de agua consumida en todas las semanas es de: %.2f\n",suma);
			printf("EL promedio total de agua es de: %.2f\n",mes);
			suma=0;
			system("pause");
			system("cls");
			break;
			case 4: 
			printf("De cuanto quiere su reduccion de agua: \n");
			scanf("%d",&simular_ahorro);
			printf("\n");
			printf("QUe semana quiere reducir? \n");
			scanf("%d",&semanas_imprimir);
			reduccion = (float)simular_ahorro /100; 
			printf("Semana %d\n",semanas_imprimir);
			for(i=0;i<7;i++) {
				reduccion_agua += consumo_agua[semanas_imprimir -1][i] - (consumo_agua[semanas_imprimir -1][i]*reduccion);
				reduccion2 += consumo_agua[semanas_imprimir -1][i];
			}
			printf("Si se reduce en %d%% a su consumo total se estaria ahorrando  %.2f litros por lo que usted estaria consumiendo %.2f\n\n",simular_ahorro,reduccion2*reduccion,reduccion_agua);
			reduccion_agua = 0.0;
			break;
			
		}
	}while(opcion != 5);
	return 0;
}
