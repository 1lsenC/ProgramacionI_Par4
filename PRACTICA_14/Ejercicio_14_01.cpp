// Materia: Programación I, Paralelo 4
// Autor: Ilsen Arlett Chivas Machaca
// Carrera del estudiante: Ingenieria Mecatronica
// Fecha creación:28/11/2026
// Numero de ejercicio: 1

#include <iostream>
using namespace std;
int Suma (int n);

int main () {
    int N;
    int resultado;
    cout << "Ingrese un numero: ";
    cin >> N;
    resultado = Suma(N);
    cout << "La suma de los numeros del 1 al " << N << " es: " << resultado;
    return 0;
}

int Suma (int n) {
    int sumar=0;
    if (n==1) {
        sumar = 1;
    }
    else {
        sumar = n+Suma(n-1);
    }
    return sumar;
}