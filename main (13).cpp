//desv estandar
#include <iostream>
using namespace std;

int main() {
    int n, i = 1;
    double num, suma = 0, sumaCuadrados = 0;
    
    cout << "CALCULO DE DESVIACION ESTANDAR" << endl;
    cout << "Cuantos datos vas a ingresar: ";
    cin >> n;
    
    while (i <= n) {
        cout << "Ingrese dato " << i << ": ";
        cin >> num;
        suma = suma + num;
        sumaCuadrados = sumaCuadrados + (num * num);
        cout << "  Dato " << i << ": " << num << endl;
        i++;
    }
    
    double promedio = suma / n;
    double varianza = (sumaCuadrados / n) - (promedio * promedio);
    if (varianza < 0) varianza = 0;
    
    // Raiz cuadrada sin cmath
    double raiz = varianza / 2;
    int j = 0;
    while (j < 20) {
        raiz = 0.5 * (raiz + varianza / raiz);
        j++;
    }
    
    cout << endl;
    cout << "Datos ingresados: " << n << endl;
    cout << "Promedio: " << promedio << endl;
    cout << "Varianza: " << varianza << endl;
    cout.precision(4);
    cout << fixed;
    cout << "Desviacion estandar = " << raiz << endl;
    
    return 0;
}