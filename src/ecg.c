#include "ecg.h"
#include <stdio.h>
#include <stdlib.h>

int main(void){

    FILE *fptr;
    
    float umbral;
    
    printf("Ingrese un valor de umbral para el analisis de los datos de ECG: \n");
    scanf("%0.2f",&umbral); 
    printf("Su umbral es de: %0.2f",umbral);

    fptr = ("ecg-data.txt","r");

    if(fptr == NULL){
        printf("No se ha encontrado el archivo");
        exit(1);
    }

    int i;
    float data[100];

    fscanf(fptr,"%0.2f",&data);
    for(i = 0; i < 11; ++i) {
     printf("%0.2f\n", data[i]);
  }

    return 0;
}