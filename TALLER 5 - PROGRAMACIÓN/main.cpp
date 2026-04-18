#include <iostream>
#include "procesos.h"

using namespace std;

int main() {
    // Variables para el Problema 1 y Ejemplo
    int a, b, c, s, r, m, coc, res;
    // Variables para el Problema 2
    double n1, n2;
    // Variables para el Problema 3
    int num_analisis;
    bool is_par, is_m5;
    // Variables para el Problema 4
    double grados_c, grados_f, res_f, res_c;
    // Variables para el Problema 5
    int t_v; double acum, prom;

    cout << "=== TALLER: MODULARIDAD Y BIBLIOTECAS ===" << endl;

    // --- PROBLEMA 1 Y EJEMPLO ---
    cout << "--- Problema 1: Operaciones ---" << endl;
    cout << "Ingrese tres numeros enteros: ";
    cin >> a >> b >> c;
    suma(a, b, c, s);
    resta(a, b, c, r);
    multiplicar(a, b, c, m);
    division(a, b, coc, res);
    cout << "Resultados -> Suma: " << s << ", Resta: " << r << ", Multiplicacion: " << m << endl;
    cout << "Ejemplo -> Division de los dos primeros: Cociente: " << coc << ", Resto: " << res << endl;

    // --- PROBLEMA 2 ---
    cout << "--- Problema 2: Intercambio ---" << endl;
    cout << "Ingrese valor para A: "; cin >> n1;
    cout << "Ingrese valor para B: "; cin >> n2;
    intercambio(n1, n2);
    cout << "Despues del intercambio -> A: " << n1 << ", B: " << n2 << endl;

    // --- PROBLEMA 3 ---
    cout << "--- Problema 3: Analisis ---" << endl;
    cout << "Ingrese un numero para saber si es par y multiplo de 5: ";
    cin >> num_analisis;
    par(num_analisis, is_par);
    multi5(num_analisis, is_m5);
    cout << "Es par? " << (is_par ? "Si" : "No") << endl;
    cout << "Es multiplo de 5? " << (is_m5 ? "Si" : "No") << endl;

    // --- PROBLEMA 4 ---
    cout << "--- Problema 4: Temperaturas ---" << endl;
    cout << "Ingrese grados Celsius a Fahrenheit: "; cin >> grados_c;
    celsius_a_fahrenheit(grados_c, res_f);
    cout << "Resultado: " << res_f << " F" << endl;
    
    cout << "Ingrese grados Fahrenheit a Celsius: "; cin >> grados_f;
    fahrenheit_a_celsius(grados_f, res_c);
    cout << "Resultado: " << res_c << " C" << endl;

    // --- PROBLEMA 5 ---
    cout << "--- Problema 5: Sistema de Ventas ---" << endl;
    sistema_ventas(t_v, acum, prom);
    cout << "\nRESUMEN FINAL:" << endl;
    cout << "Total ventas: " << t_v << endl;
    cout << "Acumulado: $" << acum << endl;
    cout << "Promedio: $" << prom << endl;

    return 0;
}
