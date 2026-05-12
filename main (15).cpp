//promedio
#include <iostream>
using namespace std;

int main() {
    int n, i = 1;
    double num, suma = 0;

    
    cout << "CALCULO DE PROMEDIO" << endl;
    cout << "Cuantos datos vas a ingresar: ";
    cin >> n;
    
    while (i <= n) {
        cout << "Ingrese dato " << i << ": ";
        cin >> num;
        suma = suma + num;
        cout << "  Dato " << i << ": " << num << " | Suma acumulada: " << suma << endl;
        i++;
    }
    
    double promedio = suma / n;
    
    cout << endl;
    cout << "Total datos: " << n << endl;
    cout << "Suma total: " << suma << endl;
    cout.precision(4);
    cout << fixed;
    cout << "Promedio = " << promedio << endl;
    
    return 0;
}