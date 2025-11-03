#include <iostream>   // gives cout, cin
#include <cmath>      // gives sqrt(), fabs(), etc.
using namespace std;  // so we can write cout instead of std::cout

int main() {
    // Ask the user for a value of the black hole mass (simple double-precision number)
    double mass;
    cout << "Enter black hole mass: ";
    cin >> mass;                // read a number from the keyboard into 'mass'

    int size = 20;              // how many characters per row and column (grid is size x size)

    // Outer loop: for each row (y coordinate)
    for (int y = 0; y < size; ++y) {
        // Inner loop: for each column in that row (x coordinate)
        for (int x = 0; x < size; ++x) {

            // Convert integer grid coords (x,y) into coordinates centered on (0,0).
            // We subtract size/2.0 so the center of the grid is at (0,0) rather than at (0,0) corner.
            // Multiply u by an aspect factor to compensate for text characters being taller than wide.
            double aspect = 0.5;                       // adjust if circles appear stretched
            double u = (x - size / 2.0) * aspect;     // horizontal coordinate (centered)
            double v = (y - size / 2.0);              // vertical coordinate (centered)

            // Impact parameter b: distance from grid point to center in this 2D plane
            double b = sqrt(u * u + v * v);           // Euclidean distance sqrt(u^2 + v^2)
            if (b < 1e-6) b = 1e-6;                   // avoid dividing by zero later

            // Weak-field deflection formula (very simplified physics)
            double alpha = 4.0 * mass / b;            // deflection angle (radians)

            // Choose a character to print based on how large alpha is
            // (closer to center -> larger alpha -> stronger bending)
            if (alpha > 1.0) {
                cout << "*";     // very strong deflection region
            } else if (alpha > 0.5) {
                cout << "+";     // medium deflection
            } else {
                cout << ".";     // weak deflection / far away
            }
        }
        cout << "\n";         // after finishing a row, print newline to start next row
    }

    return 0;                // program finished successfully
}
