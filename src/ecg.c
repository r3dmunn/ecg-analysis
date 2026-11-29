#include "ecg.h"
#include <stdio.h>
#include <stdlib.h>

float promedio_muestras(float muestras[], int muestras_size){
    int i;
    float total = 0;
    for(i=0;i<muestras_size;i++){
        total += muestras[i];
    }
    return total/muestras_size;
}

float max_muestra(float muestras[], int muestras_size){
    int i;
    float max=muestras[0];
    for(i=0;i<muestras_size;i++){
        if(muestras[i]>max){
            max = muestras[i];
        }
    }

    return max;
}

float min_muestra(float muestras[],int muestras_size){
    int i;
    float min = muestras[0];
    for(i=0;i<muestras_size;i++){
        if(min>muestras[i]){
            min = muestras[i];
        }
    }
    return min;
}

void mayor_que_umbral(float muestras[], int muestras_size, float valor_umbral){
    int i;
    for(i=0;i<muestras_size;i++){
        if(muestras[i]>valor_umbral){
            printf("\n%.2f\n",muestras[i]);
        }
    }
}



int main(void){

  
    const char* filename = "ecg-data.txt";
    float umbral;
    
    printf("Ingrese un valor de umbral para el analisis de los datos de ECG: \n");
    scanf("%f",&umbral); 
    printf("Su umbral es de: %.2f\n",umbral);

    FILE *data_file_ptr;
    
    data_file_ptr = fopen(filename,"r");

    if(data_file_ptr == NULL){
        printf("No se ha encontrado el archivo\n");
        exit(1);
    }

    int i;
    float data[100];


    for(i = 0; i < 10; ++i) {
        fscanf(data_file_ptr,"%f",&data[i]);
        printf("%.2f\n",data[i]);    
    }

    float avg = promedio_muestras(data,i);
    printf("\nEl promedio es: %.2f",avg);

    float max_spl = max_muestra(data,i);
    printf("\nEl maximo es: %.2f",max_spl);

    float min_spl = min_muestra(data,i);
    printf("\nEl minimo es: %.2f",min_spl);

    printf("\nLos numeros mayores a su umbral son: ");
    mayor_que_umbral(data,i,umbral);

    fclose(data_file_ptr);

    return 0;
}