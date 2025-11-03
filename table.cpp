#include <iostream>
using namespace std;

int main() {
double mass; 
cout << "Enter black hole mass: ";
cin >> mass;

cout << "\nImpact parameter   Deflection Angle (radians)\n";
cout << "----------------------------------------------\n";

for (double b = 2; b <= 20; b += 0.5) {
    double alpha = 4 * mass / b;
    if (alpha < 1.0) {
        cout << b << "               " << alpha << " rad" << endl;
    }
}

}