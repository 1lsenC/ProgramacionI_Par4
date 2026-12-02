// Materia: Programación I, Paralelo 4
// Autor: Ilsen Arlett Chivas Machaca
// Carrera del estudiante: Ingenieria Mecatronica
// Fecha creación:02/12/2026
// Numero de ejercicio: 8

#include <iostream>
using namespace std;
int Ullman(int n);

int main() {
    int n;
    int ultimo;
    cout << "Ingrese un entero mayor a 1: ";
    cin >> n;

    if (n > 1) {
        cout << "Secuencia de Ullman: " << endl;
        ultimo = Ullman(n);
        cout << "\n";
        cout << "Valor final obtenido: " << ultimo << endl;
    } 
    else {
        cout << "Debe ingresar un numero entero mayor a 1." << endl;
    }
    return 0;
}

int Ullman(int n) {
    int res = 1;
    cout << n << " ";

    if (n == 1) {
        res = 1;
    } 
    else if (n % 2 == 0) {
        res = Ullman(n / 2);
    } 
    else {
        res = Ullman((n * 3) + 1);
    }
    return res;
}