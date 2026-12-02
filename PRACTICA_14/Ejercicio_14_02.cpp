// Materia: Programación I, Paralelo 4
// Autor: Ilsen Arlett Chivas Machaca
// Carrera del estudiante: Ingenieria Mecatronica
// Fecha creación:29/11/2026
// Numero de ejercicio: 2

#include <iostream>
using namespace std;
int Potencia (int a, int n);

int main() {
    int base;
    int n;
    int respuesta;

    cout << "Calcular la potencia de un numero" << endl;
    cout << "El numero base sera: ";
    cin >> base;
    cout << "El exponente sera: ";
    cin >> n;

    respuesta = Potencia(base, n);
    cout << "El numero " << base << " elevado al " << n << " es igual a: " << respuesta;

    return 0;
}

int Potencia (int a, int n) {
    int potenciaresul = a;
    if (n==1) {
        potenciaresul = a;
    }
    else if (n==0) {
        potenciaresul = 1;
    }
    else {
        potenciaresul = a*Potencia(a, n-1);
    }
    return potenciaresul;
}