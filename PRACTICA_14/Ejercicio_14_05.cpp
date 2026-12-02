// Materia: Programación I, Paralelo 4
// Autor: Ilsen Arlett Chivas Machaca
// Carrera del estudiante: Ingenieria Mecatronica
// Fecha creación: 01/12/2026
// Numero de ejercicio: 5

#include <iostream>
#include <vector>
using namespace std;
int SumaEnteros (vector<int> V, int n);

int main() {
    int n;
    cout << "Ingrese la cantidad de elementos del vector: ";
    cin >> n;
    if (n > 0) {
        vector<int> numeros(n);
        for (int i = 0; i < n; i++) {
            cout << "Ingrese el numero " << i + 1  << " : ";
            cin >> numeros[i];
        }
        int sumaTotal = SumaEnteros(numeros, n);
        cout << "La suma de los elementos es: " << sumaTotal << endl;
    }
    return 0;
}

int SumaEnteros (vector<int> V, int n) {
    int suma = 0;
    if (n==0) {
        suma = 0;
    }
    else {
        suma = V[n-1] + SumaEnteros(V,n-1);
    }
    return suma;
}