#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

// Calculates VI using the ASTM D2270 equations after L and H are obtained from the table.
double calculateVI(double U, double Y, double L, double H) {
    if (U >= H) {
        return ((L - U) / (L - H)) * 100.0; // VI up to 100
    } else {
        double N = (log10(H) - log10(U)) / log10(Y);
        return ((pow(10.0, N) - 1.0) / 0.00715) + 100.0; // VI above 100
    }
}

int main() {
    double vi[2];

    for (int i = 0; i < 2; i++) {
        double viscosity40, viscosity100, flashPoint, firePoint, cloudPoint, pourPoint;
        double L, H;

        cout << "\nLUBRICANT " << i + 1 << "\n";
        cout << "Enter kinematic viscosity at 40 C (cSt): ";
        if (!(cin >> viscosity40)) return 0;
        cout << "Enter kinematic viscosity at 100 C (cSt): ";
        if (!(cin >> viscosity100)) return 0;
        cout << "Enter flash point (C): ";
        if (!(cin >> flashPoint)) return 0;
        cout << "Enter fire point (C): ";
        if (!(cin >> firePoint)) return 0;
        cout << "Enter cloud point (C): ";
        if (!(cin >> cloudPoint)) return 0;
        cout << "Enter pour point (C): ";
        if (!(cin >> pourPoint)) return 0;

        if (viscosity40 <= 0 || viscosity100 <= 0) {
            cout << "Viscosities must be greater than zero.\n";
            return 0;
        }

        cout << "Viscosity ratio (40 C / 100 C) = " << viscosity40 / viscosity100 << "\n";
        cout << "Cloud point = " << cloudPoint << " C\n";
        cout << "Pour point = " << pourPoint << " C\n";
        if (firePoint > flashPoint)
            cout << "Fire point is higher than flash point: Yes\n";
        else
            cout << "Fire point is higher than flash point: No (please check readings)\n";

        cout << "For VI, enter ASTM table value L for this 100 C viscosity: ";
        if (!(cin >> L)) return 0;
        cout << "Enter ASTM table value H for this 100 C viscosity: ";
        if (!(cin >> H)) return 0;

        if (L <= H || H <= 0 || viscosity40 <= 0 || viscosity100 == 1.0 ||
            (viscosity40 >= H && viscosity40 > L)) {
            cout << "Invalid L/H or viscosity values. Check the ASTM table values.\n";
            vi[i] = -9999;
        } else {
            vi[i] = calculateVI(viscosity40, viscosity100, L, H);
            cout << fixed << setprecision(2);
            cout << "Calculated viscosity index (VI) = " << vi[i] << "\n";
            cout << "Note: L and H must be taken/interpolated from the ASTM D2270 table for this 100 C viscosity.\n";
        }
    }

    cout << "\nCOMPARISON\n";
    if (vi[0] == -9999 || vi[1] == -9999)
        cout << "Comparison not possible because a VI value was invalid.\n";
    else if (vi[0] > vi[1])
        cout << "Lubricant 1 has the higher viscosity index.\n";
    else if (vi[1] > vi[0])
        cout << "Lubricant 2 has the higher viscosity index.\n";
    else
        cout << "Both lubricants have the same viscosity index.\n";

    return 0;
}
