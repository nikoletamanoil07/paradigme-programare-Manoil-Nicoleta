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