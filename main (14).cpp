//varianza
#include <iostream>
using namespace std;

int main() {
    int n, i = 1;
    double num, suma = 0, sumaCuadrados = 0;
    
    cout << "CALCULO DE VARIANZA POBLACIONAL" << endl;
    cout << "Cuantos datos vas a ingresar: ";
    cin >> n;
    
    while (i <= n) {
        cout << "Ingrese dato " << i << ": ";
        cin >> num;
        suma = suma + num;
        sumaCuadrados = sumaCuadrados + (num * num);
        cout << "  Dato " << i << ": " << num << " | Suma: " << suma << " | Suma cuadrados: " << sumaCuadrados << endl;
        i++;
    }
    
    double promedio = suma / n;
    double varianza = (sumaCuadrados / n) - (promedio * promedio);
    if (varianza < 0) varianza = 0; // evitar negativo por redondeo
    
    cout << endl;
    cout << "Datos ingresados: " << n << endl;
    cout << "Promedio: " << promedio << endl;
    cout.precision(4);
    cout << fixed;
    cout << "Varianza = " << varianza << endl;
    
    return 0;
}