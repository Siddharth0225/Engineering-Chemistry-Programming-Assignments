#include <iostream>
#include <string>
using namespace std;

int main() {
    int choice;
    do {
        cout << "\nPOLYMER IDENTIFICATION SYSTEM\n";
        cout << "1. PVC\n2. PMMA\n3. Teflon\n4. Nylon-6\n5. Nylon-6,6\n";
        cout << "6. Polyester\n7. Phenol-formaldehyde\n8. Urea-formaldehyde\n";
        cout << "9. Buna-N\n10. Buna-S\n11. Biodegradable polymers\n0. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "PVC\nType: Thermoplastic\nMonomer: Vinyl chloride\n"
                 << "Properties: Chemical resistant, durable, electrical insulator.\n"
                 << "Uses: Pipes, cable insulation and flooring.\n"; break;
        case 2:
            cout << "PMMA (Acrylic)\nType: Thermoplastic\nMonomer: Methyl methacrylate\n"
                 << "Properties: Transparent, light and weather resistant.\n"
                 << "Uses: Lenses, signs and transparent sheets.\n"; break;
        case 3:
            cout << "Teflon (PTFE)\nType: Thermoplastic\nMonomer: Tetrafluoroethylene\n"
                 << "Properties: Chemically inert, low friction and heat resistant.\n"
                 << "Uses: Non-stick coating, seals and chemical equipment.\n"; break;
        case 4:
            cout << "Nylon-6\nType: Thermoplastic\nMonomer: Caprolactam\n"
                 << "Properties: Strong, tough and abrasion resistant.\n"
                 << "Uses: Fibres, gears and machine parts.\n"; break;
        case 5:
            cout << "Nylon-6,6\nType: Thermoplastic\nMonomers: Hexamethylene diamine and adipic acid\n"
                 << "Properties: Strong, wear resistant and high melting point.\n"
                 << "Uses: Tyre cords, textiles and engineering parts.\n"; break;
        case 6:
            cout << "Polyester (PET)\nType: Thermoplastic\n"
                 << "Monomers: Ethylene glycol and terephthalic acid\n"
                 << "Properties: Strong, light and wrinkle resistant.\n"
                 << "Uses: Textile fibres, bottles and films.\n"; break;
        case 7:
            cout << "Phenol-formaldehyde (Bakelite)\nType: Thermosetting\n"
                 << "Monomers: Phenol and formaldehyde\n"
                 << "Properties: Hard, heat resistant and electrical insulator.\n"
                 << "Uses: Switches, plugs and handles.\n"; break;
        case 8:
            cout << "Urea-formaldehyde\nType: Thermosetting\n"
                 << "Monomers: Urea and formaldehyde\n"
                 << "Properties: Hard, rigid and good electrical insulator.\n"
                 << "Uses: Plywood adhesive, laminates and electrical fittings.\n"; break;
        case 9:
            cout << "Buna-N\nType: Elastomer (synthetic rubber)\n"
                 << "Monomers: 1,3-butadiene and acrylonitrile\n"
                 << "Properties: Oil and fuel resistant.\n"
                 << "Uses: Oil seals, hoses and fuel pipes.\n"; break;
        case 10:
            cout << "Buna-S\nType: Elastomer (synthetic rubber)\n"
                 << "Monomers: 1,3-butadiene and styrene\n"
                 << "Properties: Good abrasion resistance.\n"
                 << "Uses: Tyres, footwear and conveyor belts.\n"; break;
        case 11:
            cout << "Examples of biodegradable polymers:\n"
                 << "1. PLA (polylactic acid) – made from lactic acid; used in compostable packaging.\n"
                 << "2. PHB (polyhydroxybutyrate) – produced by microorganisms; used in biodegradable products.\n"
                 << "These are separate examples, not items in the required polymer list.\n"; break;
        case 0: cout << "Program ended.\n"; break;
        default: cout << "Invalid choice. Try again.\n";
        }
    } while (choice != 0);
    return 0;
}
