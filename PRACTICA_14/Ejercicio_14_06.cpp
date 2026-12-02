// Materia: Programación I, Paralelo 4
// Autor: Ilsen Arlett Chivas Machaca
// Carrera del estudiante: Ingenieria Mecatronica
// Fecha creación:01/12/2026
// Numero de ejercicio: 6

#include <iostream>
#include <vector>
using namespace std;
bool VecIguales(vector<int> v1, vector<int> v2, int n);

int main() {
    int n1;
    int n2;

    cout << "Tamanio del primer vector: ";
    cin >> n1;
    vector<int> vec1(n1);

    cout << "\tNumeros del primer vector" << endl;
    for (int i = 0; i < n1; i++) {
        
        cout << "Numero " << i+1 << ": ";
        cin >> vec1[i];
    }

    cout << "Tamanio del segundo vector: ";
    cin >> n2;
    vector<int> vec2(n2);

    cout << "\tNumeros del segundo vector:" << endl;
    for (int i = 0; i < n2; i++) {
        cout << "Numero " << i+1 << ": ";
        cin >> vec2[i];
    }

    bool iguales = false;
    if (n1 == n2) {
        iguales = VecIguales(vec1, vec2, 0);
    }

    if (iguales) {
        cout << "Los vectores son iguales" << endl;
    } 
    else {
        cout << "Los vectores no son iguales" << endl;
    }
    return 0;
}

bool VecIguales(vector<int> v1, vector<int> v2, int n) {
    bool res = false;
    if (n == (int)v1.size()) {
        res = true;
    } 
    else if (v1[n] != v2[n]) {
        res = false;
    } 
    else {
        res = VecIguales(v1, v2, n + 1);
    }
    return res;
}