//rapson
#include <iostream>
using namespace std;

// f(x)
double f(double x) {
    return x*x*x - 9*x + 3;
}

// f'(x)
double df(double x) {
    return 3*x*x - 9;
}

int main() {
    double x0 = 1.5;
    double x1;
    double error;
    int iter = 0;

    do {
        if (df(x0) == 0) {
            cout << "Error: derivada cero." << endl;
            return 0;
        }

        x1 = x0 - (f(x0) / df(x0));

        // valor absoluto sin librerías extras
        error = x1 - x0;
        if (error < 0) error = -error;

        cout << "Iteracion " << iter 
             << ": x = " << x1 
             << " | error = " << error << endl;

        x0 = x1;
        iter++;

    } while (error > 0.000001 && iter < 100);

    cout << "\nRaiz aproximada: " << x1 << endl;

    return 0;
}