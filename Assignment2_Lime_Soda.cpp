#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int choice;
    cout << "WATER SOFTENING METHODS\n";
    cout << "1. Lime-Soda process\n";
    cout << "2. Zeolite process\n";
    cout << "3. Ion Exchange process\n";
    cout << "4. Calculate theoretical lime and soda requirement (simplified)\n";
    cout << "Enter your choice: ";
    if (!(cin >> choice)) return 0;

    if (choice == 1) {
        cout << "\nLIME-SODA PROCESS\n";
        cout << "Principle: Lime [Ca(OH)2] and soda ash [Na2CO3] react with dissolved calcium and magnesium salts to form insoluble precipitates.\n";
        cout << "Advantages: Suitable for large quantities of water; removes temporary and permanent hardness; comparatively economical.\n";
    } else if (choice == 2) {
        cout << "\nZEOLITE PROCESS\n";
        cout << "Principle: Sodium zeolite exchanges its sodium ions with calcium and magnesium ions in hard water.\n";
        cout << "Advantages: Simple operation, compact equipment and water with low residual hardness.\n";
    } else if (choice == 3) {
        cout << "\nION EXCHANGE PROCESS\n";
        cout << "Principle: Cation and anion exchange resins remove dissolved ions and produce demineralised water.\n";
        cout << "Advantages: Produces highly pure water and removes both positive and negative ions.\n";
    } else if (choice == 4) {
        double volume, calciumHardness, magnesiumHardness, nonCarbonateHardness;
        double limeKg, sodaKg;

        cout << "\nEnter water volume to be treated (litres): ";
        if (!(cin >> volume)) return 0;
        cout << "Enter calcium hardness (mg/L as CaCO3): ";
        if (!(cin >> calciumHardness)) return 0;
        cout << "Enter magnesium hardness (mg/L as CaCO3): ";
        if (!(cin >> magnesiumHardness)) return 0;
        cout << "Enter non-carbonate hardness (mg/L as CaCO3): ";
        if (!(cin >> nonCarbonateHardness)) return 0;

        if (volume <= 0 || calciumHardness < 0 || magnesiumHardness < 0 || nonCarbonateHardness < 0) {
            cout << "Invalid input. Volume must be positive and hardness values cannot be negative.\n";
            return 0;
        }

        // Simplified classroom estimate. Hardness values must be expressed as CaCO3 equivalents.
        limeKg = (calciumHardness + 2.0 * magnesiumHardness) * volume * 74.0 / 100.0 / 1000000.0;
        sodaKg = nonCarbonateHardness * volume * 106.0 / 100.0 / 1000000.0;

        cout << fixed << setprecision(4);
        cout << "\nApproximate theoretical lime requirement = " << limeKg << " kg as Ca(OH)2\n";
        cout << "Approximate theoretical soda requirement = " << sodaKg << " kg as Na2CO3\n";
        cout << "Total chemical requirement = " << limeKg + sodaKg << " kg\n";
        cout << "Note: This is a simplified estimate based on CaCO3-equivalent hardness values. An exact lime-soda calculation needs the individual chemical composition and alkalinity of the water.\n";
    } else {
        cout << "Invalid choice.\n";
    }
    return 0;
}
