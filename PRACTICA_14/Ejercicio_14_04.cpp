// Materia: Programación I, Paralelo 4
// Autor: Ilsen Arlett Chivas Machaca
// Carrera del estudiante: Ingenieria Mecatronica
// Fecha creación:01/12/2026
// Numero de ejercicio: 4

#include <iostream>
using namespace std;
int MCD (int a, int b);

int main() {
    int a;
    int b;
    int respuesta;
    cout << "Ingrese dos numeros enteros (a>b)" << endl;
    cout << "Primer numero: ";
    cin >> a;
    cout << "Segundo numero: ";
    cin >> b;
    respuesta = MCD (a,b);
    cout << "El maximo comun divisor de " << a << " y " << b << " es: " << respuesta << endl;
    return 0;
}

int MCD (int a, int b) {
    int resp;
    if (b==0) {
        resp = a;
    }
    else {
        resp = MCD(b, a%b);
    }
    return resp;
}