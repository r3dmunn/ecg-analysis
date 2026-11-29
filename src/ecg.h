#ifndef ECG_H
#define ECG_H

float promedio_muestras(float muestras[], int muestras_size);

float max_muestra(float muestras[], int muestras_size);

float min_muestra(float muestras[], int muestras_size);

void mayor_que_umbral(float muestras[], int muestras_size, float valor_umbral);

#endif