#include<stdio.h>
#include<conio.h>
int main() {
    int i,numero,varon=0,mujer=0;
    char alumnos[30];
    printf("Digite el total de alumnos de la clase: \n");
    scanf("%d",&numero);
    for(i=1;i<=numero;i++) {
        fflush(stdin);
        printf("%d Digite el sexo del alumno(a) M para varon y F para mujer: \n",i);
        scanf("%s",&alumnos); 
        if( strcmp(alumnos,"M")==0 || strcmp(alumnos,"m")==0) {
            varon++;
        } 
        else if(strcmp(alumnos,"F")==0 || strcmp(alumnos,"f")==0) {
            mujer++;
        }
    }
    printf("EL total de varones es: %d\n",varon);
    printf("El total de mujeres es: %d\n",mujer);
    return 0;
}
//strcmp = compara palabras o strings