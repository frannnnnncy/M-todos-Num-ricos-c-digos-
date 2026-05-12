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
    double epsilon = 5e-4;  
    double x = 0.0;
    double x_ant = a;       
    double error = 1.0; 
    double M;
    int k = 1;
    int max_iter = 100;
 
    cout << "Iteracion\t x\t\t f(x)\t\t error\n";
    cout << "------------------------------------------------------------\n";
 
    while (error >= epsilon && k <= max_iter)
    {
        M = f(a);
 
      
        x = (a * f(b) - b * f(a)) / (f(b) - f(a));
 
        
        if (x != 0)
            error = (x - x_ant) / x;
        if (error < 0) error = -error;
 
        cout << k << "\t\t " << x << "\t\t " << f(x) << "\t\t " << error << "\n";
 
        if (M * f(x) > 0)   
            a = x;
        else                
            b = x;
 
        x_ant = x;
        k = k + 1;           
    }
 
    cout << "-----------------------------------------------------------\n";
    cout << "Raiz aproximada: " << x << "\n";
    cout << "Iteraciones: " << k - 1 << "\n";
 
    return 0;
}