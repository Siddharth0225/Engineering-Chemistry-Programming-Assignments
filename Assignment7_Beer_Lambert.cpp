#include <iostream>
using namespace std;

int main() {
    double absorbance, epsilon, pathLength, concentration;

    cout << "BEER-LAMBERT LAW CALCULATOR\n";
    cout << "Formula: A = epsilon * c * l\n";
    cout << "Enter absorbance (A): ";
    cin >> absorbance;
    cout << "Enter molar absorptivity (epsilon): ";
    cin >> epsilon;
    cout << "Enter path length (l): ";
    cin >> pathLength;

    if (epsilon <= 0 || pathLength <= 0 || absorbance < 0) {
        cout << "Invalid input. Epsilon and path length must be positive; "
             << "absorbance cannot be negative.\n";
        return 0;
    }

    concentration = absorbance / (epsilon * pathLength);
    cout << "Concentration (c) = " << concentration << "\n";
    return 0;
}
