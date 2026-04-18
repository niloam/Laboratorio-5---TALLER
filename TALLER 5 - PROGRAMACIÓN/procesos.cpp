#include "procesos.h"
#include <iostream>

using namespace std;

void division(int a, int b, int &cociente, int &resto) {
    if (b != 0) {
        cociente = a / b;
        resto = a % b;
    }
}

void suma(int a, int b, int c, int &resultado) { resultado = a + b + c; }
void resta(int a, int b, int c, int &resultado) { resultado = a - b - c; }
void multiplicar(int a, int b, int c, int &resultado) { resultado = a * b * c; }

void intercambio(double &a, double &b) { 
    double t = a; 
    a = b;
    b = t;
}

void par(int numero, bool &resultado) {
    resultado = (numero % 2 == 0);
}

void multi5(int numero, bool &resultado) {
    resultado = (numero % 5 == 0);
}

void celsius_a_fahrenheit(double celsius, double &fahrenheit) {
    fahrenheit = (celsius * 9.0 / 5.0) + 32.0;
}

void fahrenheit_a_celsius(double fahrenheit, double &celsius) {
    celsius = (fahrenheit - 32.0) * 5.0 / 9.0;
}

void sistema_ventas(int &total_ventas, double &acumulado, double &promedio) {
    double venta;
    total_ventas = 0;
    acumulado = 0.0;
    promedio = 0.0;
    
    cout << "--- Registro de Ventas (Ingrese 0 para finalizar) ---" << endl;
    while (true) {
        cout << "Monto de venta: ";
        cin >> venta;
        if (venta == 0) break;
        acumulado += venta;
        total_ventas++;
    }
    if (total_ventas > 0) promedio = acumulado / total_ventas;
}
