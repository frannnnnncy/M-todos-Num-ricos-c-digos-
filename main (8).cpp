//punto fijo 
#include <iostream>
using namespace std;

int main() {
    double x0, x1, tol, error;
    int iter = 0, maxIter;
    
    cout << "METODO DE PUNTO FIJO - CUADRATICA SIN SQRT" << endl;
    cout << "Resuelve: x^2 - x - 2 = 0" << endl;
    cout << "Forma punto fijo: x = 1 + 2/x" << endl;
    cout << "Raiz esperada: 2.000" << endl;
    cout << endl;
    
    cout << "Ingrese valor inicial x0: ";
    cin >> x0;
    cout << "Ingrese tolerancia: ";
    cin >> tol;
    cout << "Ingrese maximo de iteraciones: ";
    cin >> maxIter;
    
    if (x0 == 0) {
        cout << "Error: x0 no puede ser 0 porque hay division entre x" << endl;
        return 0;
    }
    
    cout << endl;
    cout << "Iteracion |     x_n     |   x_n+1    |    Error" << endl;
    cout << "------------------------------------------------" << endl;
    
    while (iter < maxIter) {
        // g(x) = 1 + 2/x  <- despeje de x^2 - x - 2 = 0
        x1 = 1 + 2.0 / x0;
        
        error = x1 - x0;
        if (error < 0) error = -error;
        
        cout.precision(6);
        cout << fixed;
        cout << "   " << iter + 1 << "     | " << x0 << " | " << x1 << " | " << error << endl;
        
        if (error < tol) {
            cout << endl;
            cout << "Convergio!" << endl;
            cout << "Raiz aproximada: " << x1 << endl;
            cout << "Comprobacion x^2 - x - 2 = " << (x1*x1 - x1 - 2) << endl;
            cout << "Iteraciones usadas: " << iter + 1 << endl;
            return 0;
        }
        
        x0 = x1;
        iter++;
    }
    
    cout << endl;
    cout << "No convergio en " << maxIter << " iteraciones" << endl;
    cout << "Ultima aproximacion: " << x1 << endl;
    
    return 0;
}