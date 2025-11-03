#include <iostream>
using namespace std;

int main() {
    double mass; // mass of the black hole
    cout << "Enter black hole mass: ";
    cin >> mass;

    double b; // impact parameter (distance between the light ray and the black hole)
    cout << "Enter impact parameter: ";
    cin >> b;

    double alpha = 4 * mass / b; // deflection angle formula in radians
    cout << "Deflection angle = " << alpha << " radians" << endl;
}
