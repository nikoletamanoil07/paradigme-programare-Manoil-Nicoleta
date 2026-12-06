#include <iostream>
#include <iomanip>
using namespace std;
// Functia matematica
double f(double x) {
    return x * x;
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
// Afisarea rezultatelor
void afiseaza_rezultat(double a, double b, int n) {
    cout << "\nRezultatele integrarii:\n";
    cout << "----------------------------------\n";
    cout << fixed << setprecision(8);
    for (int i = 0; i < 5; i++) {
        cout << "n = " << n
             << " -> Integrala = "
             << integrala_trapeze(a, b, n)
             << endl;

        n *= 2;
    }
    cout << "----------------------------------\n";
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
