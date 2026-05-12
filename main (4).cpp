//posicion falsa
#include <iostream>
using namespace std;
 
double f(double x)
{
    return x*x*x - 9*x + 3;
}
 
int main()
{
    double a = 0.0;
    double b = 1.0;
    double epsilon = 5e-4;  // 5x10^-4
    double x, M;
    int k = 1;
    int max_iter = 100;
 
    cout << "Iteracion\t x\t\t f(x)\t\t b-a\n";
    cout << "------------------------------------------------------------\n";
 
    while ((b - a) >= epsilon && k <= max_iter)
    {
        M = f(a);
 
        // Paso5: formula de posicion falsa (regla falsa)
        x = (a * f(b) - b * f(a)) / (f(b) - f(a));
 
        cout << k << "\t\t " << x << "\t\t " << f(x) << "\t\t " << (b - a) << "\n";
 
        if (M * f(x) > 0)   // Paso6
            a = x;
        else                 // Paso7
            b = x;
 
        k = k + 1;           // Paso9
    }
 
    cout << "-----------------------------------------------------------\n";
    cout << "Raiz aproximada: " << x << "\n";
    cout << "Iteraciones: " << k - 1 << "\n";
 
    return 0;
}
 