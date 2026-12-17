#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main() {
    double sampleVolume, edtaVolume, edtaMolarity;
    double hardness, temporaryHardness, permanentHardness;

    cout << "WATER HARDNESS CALCULATOR\n";
    cout << "Enter water sample volume (mL): ";
    if (!(cin >> sampleVolume)) return 0;
    cout << "Enter EDTA volume used (mL): ";
    if (!(cin >> edtaVolume)) return 0;
    cout << "Enter EDTA molarity (mol/L): ";
    if (!(cin >> edtaMolarity)) return 0;

    if (sampleVolume <= 0 || edtaVolume < 0 || edtaMolarity < 0) {
        cout << "Invalid input. Sample volume must be positive; EDTA values cannot be negative.\n";
        return 0;
    }

    // Formula supplied in the assignment sheet.
    hardness = (edtaVolume * edtaMolarity * 100000.0) / sampleVolume;
    cout << fixed << setprecision(2);
    cout << "\nTotal hardness = " << hardness << " mg/L (ppm) as CaCO3\n";

    // Common water-hardness categories; the assignment sheet does not specify cut-offs.
    if (hardness < 60)
        cout << "Water category: Soft\n";
    else if (hardness < 120)
        cout << "Water category: Moderately hard\n";
    else if (hardness < 180)
        cout << "Water category: Hard\n";
    else
        cout << "Water category: Very hard\n";

    cout << "\nEnter temporary hardness (mg/L as CaCO3): ";
    if (!(cin >> temporaryHardness)) return 0;
    cout << "Enter permanent hardness (mg/L as CaCO3): ";
    if (!(cin >> permanentHardness)) return 0;

    if (temporaryHardness < 0 || permanentHardness < 0 ||
        temporaryHardness + permanentHardness <= 0) {
        cout << "Cannot calculate percentages. Enter non-negative values with a total greater than zero.\n";
    } else {
        double total = temporaryHardness + permanentHardness;
        cout << "Temporary hardness contribution = "
             << temporaryHardness / total * 100.0 << "%\n";
        cout << "Permanent hardness contribution = "
             << permanentHardness / total * 100.0 << "%\n";
        if (fabs(total - hardness) > 0.5)
            cout << "Note: Temporary + permanent hardness does not match the calculated total hardness. Please check the readings.\n";
    }
    return 0;
}
