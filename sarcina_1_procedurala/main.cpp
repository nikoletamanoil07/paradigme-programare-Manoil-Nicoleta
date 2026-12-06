#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;
// Functia matematica
double f(double x) {
    return x * x;
}
// Calculul valorii exacte a integralei
double integrala_exacta(double a, double b) {
    return (b * b * b - a * a * a) / 3.0;
}
// Citirea si validarea datelor
void citeste_date(double &a, double &b, int &n) {

    while (true) {

        cout << "Introduceti limita a: ";

        if (!(cin >> a)) {
            cout << "Eroare! Introduceti un numar.\n";
            cin.clear();
            cin.ignore(10000, '\n');
            continue;
        }

        cout << "Introduceti limita b: ";

        if (!(cin >> b)) {
            cout << "Eroare! Introduceti un numar.\n";
            cin.clear();
            cin.ignore(10000, '\n');
            continue;
        }

        cout << "Introduceti numarul de diviziuni n: ";

        if (!(cin >> n)) {
            cout << "Eroare! Introduceti un numar intreg.\n";
            cin.clear();
            cin.ignore(10000, '\n');
            continue;
        }

        if (a >= b || n <= 0) {
            cout << "Date incorecte! Incercati din nou.\n";
            continue;
        }
        break;
    }
}
// Calculul integralei prin regula trapezelor
double integrala_trapeze(double a, double b, int n) {
    double h = (b - a) / n;
    double suma = (f(a) + f(b)) / 2.0;
    for (int i = 1; i < n; i++) {
        double x = a + i * h;
        suma += f(x);
    }
    return h * suma;
}
// Afisarea rezultatelor si compararea cu valoarea exacta
void afiseaza_rezultat(double a, double b, int n) {
    double exacta = integrala_exacta(a, b);

    cout << "\nRezultatele integrarii:\n";
    cout << "Valoarea exacta: " << fixed << setprecision(8)
         << exacta << endl;

    cout << "---------------------------------------------\n";

    for (int i = 0; i < 5; i++) {
        double aproximativa = integrala_trapeze(a, b, n);
        double eroare = abs(exacta - aproximativa);

        cout << "n = " << n
             << " | Aproximare = " << aproximativa
             << " | Eroare = " << eroare << endl;

        n *= 2;
    }

    cout << "---------------------------------------------\n";
}
// Functia principala
int main() {
    double a, b;
    int n;
    cout << "INTEGRARE NUMERICA - REGULA TRAPEZELOR\n";
    cout << "Functia folosita: f(x) = x^2\n\n";
    citeste_date(a, b, n);
    afiseaza_rezultat(a, b, n);
    return 0;
}
