#include <iostream>
using namespace std;

int main() {
    double grainsLitres;

    cout << "==========================================" << endl;
    cout << "        GRAIN COUNTING (MAKOPOKOPO)       " << endl;
    cout << "==========================================" << endl;
    cout << "1 Makokopo = 20 litres" << endl;

    cout << "Enter the quantity of grains in litres: ";
    cin >> grainsLitres;

    if (grainsLitres < 0) {
        cout << "\nError: Quantity cannot be negative!" << endl;
        return 1;
    }

    int makokopo = static_cast<int>(grainsLitres / 20);
    double remainder = grainsLitres - (makokopo * 20);

    cout << "\n==========================================" << endl;
    cout << "RESULTS" << endl;
    cout << "==========================================" << endl;
    cout << "Total grains:        " << grainsLitres << " litres" << endl;
    cout << "Makokopo (20L each): " << makokopo << endl;
    cout << "Remaining grains:    " << remainder << " litres" << endl;
    cout << "==========================================" << endl;

    return 0;
}
