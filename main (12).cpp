//calculo de error absoluto
#include <iostream>
using namespace std;

int main() {
    int n, i = 1;
    double real, aprox, errorAbs;
    
    cout << "CALCULO DE ERROR ABSOLUTO" << endl;
    cout << "Cuantos pares de datos vas a ingresar: ";
    cin >> n;
    
    while (i <= n) {
        cout << "Ingrese valor REAL " << i << ": ";
        cin >> real;
        cout << "Ingrese valor APROXIMADO " << i << ": ";
        cin >> aprox;
        
        errorAbs = real - aprox;
        if (errorAbs < 0) errorAbs = -errorAbs; // valor absoluto
        
        cout << "  Real: " << real << " | Aprox: " << aprox << " | Error Absoluto: " << errorAbs << endl;
        i++;
    }
    
    cout << endl << "Calculo terminado para " << n << " datos" << endl;
    return 0;
}