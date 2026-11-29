# ECG Analysis

> Analizador de señales de ECG escrito en C puro: lee muestras desde un archivo de texto, resume la señal y cuenta cuántos valores superan un umbral de alarma.

![Language: C](https://img.shields.io/badge/language-C-00599C?logo=c&logoColor=white)
![Build: make](https://img.shields.io/badge/build-make-informational)
![Status: educational](https://img.shields.io/badge/status-educational-lightgrey)

## Descripción

En un monitor de cuidados intensivos, el equipo vigila la señal del paciente y dispara una **alarma** cuando un valor sale del rango configurado. Este programa reproduce esa idea en pequeño: toma una lista de muestras de ECG, le pide al usuario un **umbral** y reporta cuántas muestras lo superan.

Es un proyecto de aprendizaje de C: manejo de archivos (`fopen`, `fscanf`, `fclose`), arrays, funciones y compilación con `make`.

## Características

- Lectura de muestras (en mV) desde un archivo de texto, una por línea.
- Umbral de alarma ingresado por el usuario.
- Resumen de la señal: cantidad de muestras, promedio, máximo y mínimo.
- Conteo de las muestras que superan el umbral.
- Mensaje de error claro si el archivo de datos no existe.
- Sin dependencias externas: solo la biblioteca estándar de C.

## Requisitos

- `gcc`
- `make`

En Ubuntu / Debian:

```bash
sudo apt install build-essential
```

## Compilación y uso

```bash
git clone https://github.com/r3dmunn/ecg-analysis.git
cd ecg-analysis
make
./ecg
```

El programa pide el umbral por teclado y analiza el archivo `ecg-data.txt`.

Para borrar el ejecutable generado:

```bash
make clean
```

> **Nota:** el archivo de datos se busca con una ruta relativa, es decir, desde la carpeta en la que ejecutás el programa.

## Formato de los datos

Un valor por línea, en milivoltios, con punto decimal:

```text
0.12
0.15
0.10
1.20
0.18
0.11
1.35
0.14
0.09
1.28
```

## Ejemplo

Con el archivo de arriba, estos son los resultados esperados según el umbral elegido:

| Resultado     | Umbral 1.0 | Umbral 1.3 |
| ------------- | ---------- | ---------- |
| Muestras      | 10         | 10         |
| Promedio (mV) | 0.472      | 0.472      |
| Máximo (mV)   | 1.35       | 1.35       |
| Mínimo (mV)   | 0.09       | 0.09       |
| Alarmas       | 3          | 1          |

## Estructura del proyecto

```text
ecg-analysis/
├── src/
│   ├── ecg.c           # lógica y programa principal
│   ├── ecg.h           # declaraciones
│   └── ecg-data.txt    # datos de ejemplo
├── Makefile
├── LICENSE
└── README.md
```

## Posibles mejoras

- [ ] Recibir el nombre del archivo como argumento de línea de comandos.
- [ ] Guardar las muestras en alarma en un archivo de salida.
- [ ] Mostrar la posición de cada alarma dentro de la señal.
- [ ] Filtro de media móvil para suavizar la señal.
- [ ] Detección de picos R y cálculo de la frecuencia cardíaca.

## Aviso

Este es un proyecto **educativo**. No es un dispositivo médico y no debe usarse para tomar decisiones clínicas.

## Licencia

Distribuido bajo la licencia indicada en el archivo [LICENSE](LICENSE).

## Autor

[@r3dmunn](https://github.com/r3dmunn)
