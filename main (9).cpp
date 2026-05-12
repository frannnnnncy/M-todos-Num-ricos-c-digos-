//secante
#include <iostream>
using namespace std;

double f(double x) {
    return x * x + x - 6;
}

int main() {
    double x0 = 1.5;
    double x1 = 1.7;
    double x2;
    double error;
    int iter = 0;

    cout.precision(9);
    cout.setf(ios::fixed);

    do {

        if ((f(x1) - f(x0)) == 0) {
            cout << "Error: division entre cero." << endl;
            return 0;
        }

        x2 = x1 - (f(x1) * (x1 - x0)) / (f(x1) - f(x0));

        error = x2 - x1;
        if (error < 0)
            error = -error;

        cout << "Iteracion " << iter + 1
             << ": x = " << x2
             << " | error = " << error << endl;

        x0 = x1;
        x1 = x2;

        iter++;

    } while (error > 0.000000001 && iter < 100);

    cout << "\nRaiz aproximada: " << x2 << endl;

    return 0;
}