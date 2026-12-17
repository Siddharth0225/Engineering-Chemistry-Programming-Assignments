#include <iostream>
#include <string>
using namespace std;

int main() {
    string name[20] = {"Hydrogen", "Helium", "Lithium", "Beryllium", "Boron",
        "Carbon", "Nitrogen", "Oxygen", "Fluorine", "Neon", "Sodium", "Magnesium",
        "Aluminium", "Silicon", "Phosphorus", "Sulphur", "Chlorine", "Argon",
        "Potassium", "Calcium"};
    string symbol[20] = {"H", "He", "Li", "Be", "B", "C", "N", "O", "F", "Ne",
        "Na", "Mg", "Al", "Si", "P", "S", "Cl", "Ar", "K", "Ca"};
    // Orbital notation follows the Aufbau filling order for the first 20 elements.
    string config[20] = {
        "1s1", "1s2", "1s2 2s1", "1s2 2s2", "1s2 2s2 2p1",
        "1s2 2s2 2p2", "1s2 2s2 2p3", "1s2 2s2 2p4", "1s2 2s2 2p5", "1s2 2s2 2p6",
        "1s2 2s2 2p6 3s1", "1s2 2s2 2p6 3s2", "1s2 2s2 2p6 3s2 3p1",
        "1s2 2s2 2p6 3s2 3p2", "1s2 2s2 2p6 3s2 3p3", "1s2 2s2 2p6 3s2 3p4",
        "1s2 2s2 2p6 3s2 3p5", "1s2 2s2 2p6 3s2 3p6",
        "1s2 2s2 2p6 3s2 3p6 4s1", "1s2 2s2 2p6 3s2 3p6 4s2"
    };
    int valence[20] = {1, 2, 1, 2, 3, 4, 5, 6, 7, 8, 1, 2, 3, 4, 5, 6, 7, 8, 1, 2};

    int z;
    cout << "ELECTRONIC CONFIGURATION (FIRST 20 ELEMENTS)\n";
    cout << "Enter atomic number (1 to 20): ";
    if (!(cin >> z)) return 0;
    if (z < 1 || z > 20) {
        cout << "This program supports atomic numbers 1 to 20 only.\n";
        return 0;
    }

    int i = z - 1;
    int period = 1;
    if (z >= 3 && z <= 10) period = 2;
    else if (z >= 11 && z <= 18) period = 3;
    else if (z >= 19) period = 4;

    string block;
    if (z == 1 || z == 2 || z == 3 || z == 4 || z == 11 || z == 12 || z == 19 || z == 20)
        block = "s";
    else
        block = "p";

    cout << "\nElement: " << name[i] << " (" << symbol[i] << ")\n";
    cout << "Atomic number: " << z << "\n";
    cout << "Orbital electronic configuration: " << config[i] << "\n";
    cout << "Period: " << period << "\n";
    cout << "Block: " << block << "\n";
    cout << "Valence electrons: " << valence[i] << "\n";
    cout << "Classification: Representative element (s or p block).\n";
    cout << "Note: All elements in this first-20-element database are representative elements.\n";

    cout << "\nFIRST 20 ELEMENTS DATABASE\n";
    for (int j = 0; j < 20; j++) {
        cout << j + 1 << ". " << symbol[j] << " - " << name[j]
             << " | Configuration: " << config[j]
             << " | Valence electrons: " << valence[j] << "\n";
    }
    return 0;
}
