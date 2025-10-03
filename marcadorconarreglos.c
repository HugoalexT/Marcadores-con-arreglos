#include <stdio.h>
#include <stdlib.h>

int main(){
    int array[6]={1,2,0,0,3,2};
    float suma=0;
    int  b,s,op,f;

    do{
        printf("\n~~~~~~Menu de opciones~~~~~~\n");
        printf("\n1.-Impresion de un for del 1 al 5\n");
        printf("\n2.-Impresion de resultados de los juegos de chivas\n");
        printf("\n3.-Impresion de los resultados de los ultimos 6 partidos de las increibles chivas\n");
        printf("\n4.-Promedio de goles en los ultimos 6 partidos de chivas\n");
        printf("\n5.-Crear un espacio para guardar los partidos que tu quieras\n");
        printf("\n6.-Revisar uno de los resultados de los 6 partidos de chivas\n");
        printf("\n7.-Modificar uno de los resultados de los 6 partidos de chivas\n");
        printf("\n8.-Modificar todos los resultados de los 6 partidos de chivas\n");
        printf("\n9.- salir\n");
        printf("\n\nSelecciona una opcion: \n\n");
        scanf("%i", &op);

    switch(op){
    case 1:
        printf("\nImpresion de un for del 1 al 5 \n");
            for(int i=0; i<6; i++){
        printf("\n%i\n", i);}
                break;

    case 2:
        printf("\nImpresion de la posicion 0 y 1 del arreglo\n");
        printf("\n%i\n",array[0]);
        printf("\n%i\n",array[1]);
        printf("\n%i\n",array[2]);
        printf("\n%i\n",array[3]);
        printf("\n%i\n",array[4]);
        printf("\n%i\n",array[5]);
                break;
    case 3:
        printf("\nImpresion de los resultados de los partidos de las increibles chivas \n");
        for(int j=0; j<6; j++){
            printf("\nel marcador del %i juego es %i\n",j+1, array[j] );
            suma=suma+array[j];}
                break;

    case 4:
        printf("el promedio de goles en los ultimos 6 partidos fue= %.3f\n",suma/6);
                break;
    case 5:{
        printf("Cuantos resultados de partido quieres guardar hermano\n");
        scanf("%i", &f);
        int array1[f];
        for(int h=0; h<f;h++){
            printf("\ndime el resultado de tu partido No. %i: ",h+1);
            scanf("%i", &array1[h]);
            }}
            break;
    case 6:
        printf("Dime que partido de los 6 que tenemos guardados quieres observar\n");
        scanf("%i",&s);
        printf("\n%i\n", array[s-1]);
                break;
    case 7:
        printf("Que resultado de que partido quieres modificar\n");
        scanf("%i",&b);
        printf("dime la modificacion al puntaje que quieras hacer");
        scanf("%i", &array[b-1]);
                break;
    case 8:{
        printf("Cambia los resultados por orden\n");
        for(int o=0; o<6;o++){
            printf("\ndime el resultado de tu partido No. %i: ",o+1);
            scanf("%i", &array[o]);
            }
            printf("revisa tus modificaciones en la opcion para ver los resultados");}
            break;

    default:
        printf("Gracias por usar este pedo\n");
                break;
    }
    }while(op!=9);
    return 0;
}
