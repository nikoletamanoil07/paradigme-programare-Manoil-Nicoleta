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
        b = imaginar; }
        NumarComplex conjugat() {
    return NumarComplex(a, -b);
}
NumarComplex aduna(NumarComplex alt) {
    return NumarComplex(a + alt.a, b + alt.b);
}
     double modul() {
    return sqrt(a * a + b * b);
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
};
    int main() {
    NumarComplex z1(3, 4);
    NumarComplex z2(2, 5);
    cout << "Primul numar: ";
    z1.afisare();
    cout << "Al doilea numar: ";
    z2.afisare();
    cout << "Modulul primului numar: ";
    cout << z1.modul() << endl;
    cout << "Conjugatul primului numar: ";
    NumarComplex z3 = z1.conjugat();
    z3.afisare();
    cout << "Suma: ";
    NumarComplex z4 = z1.aduna(z2);
    z4.afisare();
    cout << "Produsul: ";
    NumarComplex z5 = z1.inmulteste(z2);
    z5.afisare();
    return 0;
}
        