//error relativo 
#include <iostream>
using namespace std;

int main() {
    int n, i = 1;
    double real, aprox, errorRel, errorAbs;
    
    cout << "CALCULO DE ERROR RELATIVO" << endl;
    cout << "Cuantos pares de datos vas a ingresar: ";
    cin >> n;
    
    while (i <= n) {
        cout << "Ingrese valor REAL " << i << ": ";
        cin >> real;
        cout << "Ingrese valor APROXIMADO " << i << ": ";
        cin >> aprox;
        
        errorAbs = real - aprox;
        if (errorAbs < 0) errorAbs = -errorAbs;
        
        if (real == 0) {
            cout << "  Error: No se puede calcular error relativo si el valor real es 0" << endl;
            errorRel = 0;
        } else {
            errorRel = errorAbs / real;
            if (errorRel < 0) errorRel = -errorRel;
        }
        
        cout.precision(6);
        cout << fixed;
        cout << "  Real: " << real << " | Aprox: " << aprox << " | Error Relativo: " << errorRel << endl;
        i++;
    }
    
    cout << endl << "Calculo terminado para " << n << " datos" << endl;
    return 0;
}