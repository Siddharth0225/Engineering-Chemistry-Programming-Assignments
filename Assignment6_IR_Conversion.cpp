#include <iostream>
using namespace std;

int main() {
    const double c = 3.0e8; // speed of light in m/s
    double wavelengthMicrometre;

    cout << "IR WAVELENGTH CONVERSION\n";
    cout << "Enter wavelength in micrometres (micrometre): ";
    cin >> wavelengthMicrometre;

    if (wavelengthMicrometre <= 0) {
        cout << "Wavelength must be greater than zero.\n";
        return 0;
    }

    // Convert micrometres to metres.
    double wavelengthMetre = wavelengthMicrometre * 1.0e-6;
    double frequency = c / wavelengthMetre;

    // Wavenumber in cm^-1: convert wavelength to centimetres first.
    double wavelengthCm = wavelengthMicrometre * 1.0e-4;
    double wavenumber = 1.0 / wavelengthCm;

    cout << "Frequency = " << frequency << " Hz\n";
    cout << "Wavenumber = " << wavenumber << " cm^-1\n";
    return 0;
}
