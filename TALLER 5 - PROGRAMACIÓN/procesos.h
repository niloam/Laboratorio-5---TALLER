#ifndef PROCESOS_H
#define PROCESOS_H

// Ejemplo: División con cociente y residuo
void division(int a, int b, int &cociente, int &resto);

// PROBLEMA 1: Operaciones
void suma(int a, int b, int c, int &resultado);
void resta(int a, int b, int c, int &resultado);
void multiplicar(int a, int b, int c, int &resultado);

// PROBLEMA 2: Intercambio
void intercambio(double &a, double &b);

// PROBLEMA 3: Análisis (par y múltiplo de 5)
void par(int numero, bool &resultado);
void multi5(int numero, bool &resultado);

// PROBLEMA 4: Conversor de temperaturas
void celsius_a_fahrenheit(double celsius, double &fahrenheit);
void fahrenheit_a_celsius(double fahrenheit, double &celsius);

// PROBLEMA 5: Sistema de ventas
void sistema_ventas(int &total_ventas, double &acumulado, double &promedio);

#endif
