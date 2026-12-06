#include <iostream>
#include <cmath>
using namespace std;
class NumarComplex {
private:
    double a;
    double b;
public:
    NumarComplex(double real, double imaginar) {
        a = real;
        b = imaginar;
    }
};
int main() {
    cout << "PROGRAM PENTRU NUMERE COMPLEXE" << endl;
    return 0;
}
    double modul() {
        return sqrt(a * a + b * b);
    }
    NumarComplex conjugat() {
        return NumarComplex(a, -b);
    }
    NumarComplex aduna(NumarComplex alt) {
        return NumarComplex(
            a + alt.a,
            b + alt.b
        );
    }
    NumarComplex inmulteste(NumarComplex alt) {
        return NumarComplex(
            a * alt.a - b * alt.b,
            a * alt.b + b * alt.a
        );
    }
        void afisare() {
        cout << a;
        if (b >= 0)
            cout << " + " << b << "i";
        else
            cout << " - " << -b << "i";
        cout << endl;
    }