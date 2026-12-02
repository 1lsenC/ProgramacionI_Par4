// Materia: Programación I, Paralelo 4
// Autor: Ilsen Arlett Chivas Machaca
// Carrera del estudiante: Ingenieria Mecatronica
// Fecha creación:28/11/2026
// Numero de ejercicio: 3

#include <iostream>
using namespace std;
int Secuencia (int n);

int main () {
    int N=9;
    int resultado;

    resultado = Secuencia(N);
    cout << "El termino en la posicion " << N + 1 << " de la secuencia de Fibonacci es: " << resultado << endl;
    return 0;
}

int Secuencia (int n) {
    int resp;
    if (n == 0) {
        resp = 0;
    } 
    else if (n == 1) {
        resp = 1;
    }
    else {
        resp = Secuencia(n-1)+Secuencia(n-2);
    }
    return resp;
}