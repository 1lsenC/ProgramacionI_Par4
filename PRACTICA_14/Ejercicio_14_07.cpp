// Materia: Programación I, Paralelo 4
// Autor: Ilsen Arlett Chivas Machaca
// Carrera del estudiante: Ingenieria Mecatronica
// Fecha creación:01/12/2026
// Numero de ejercicio: 7

#include <iostream>
using namespace std;
int Q(int n);

int main() {
    int n;
    int resultado;
    cout << "Ingrese un numero entero: ";
    cin >> n;
    resultado = Q(n);
    cout << "Q = 1^2 + 2^2 + 3^2 +...n^2" << endl;
    cout << "El resultado de Q al numero " << n << " es igual a " << resultado << endl;
    return 0;
}

int Q(int n) {
    int resp = 0;
    if (n == 1) {
        resp = 1;
    } 
    else {
        resp = (n * n) + Q(n - 1);
    }
    return resp;
}