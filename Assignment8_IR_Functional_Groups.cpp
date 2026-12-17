#include <iostream>
using namespace std;

int main() {
    int n;
    double peak;

    cout << "IR FUNCTIONAL GROUP IDENTIFICATION\n";
    cout << "How many IR peaks do you want to check? ";
    cin >> n;

    if (n <= 0) {
        cout << "Enter a number greater than zero.\n";
        return 0;
    }

    for (int i = 1; i <= n; i++) {
        cout << "\nEnter peak " << i << " in cm^-1: ";
        cin >> peak;

        if (peak >= 1690 && peak <= 1710) {
            cout << "Probable functional group: C=O (carbonyl), near 1700 cm^-1.\n";
        } else if (peak >= 3200 && peak <= 3600) {
            cout << "Probable functional group: O-H (hydroxyl).\n";
        } else if (peak >= 2850 && peak <= 3000) {
            cout << "Probable functional group: C-H.\n";
        } else {
            cout << "No match in the sample ranges provided in the assignment.\n";
        }
    }
    return 0;
}
