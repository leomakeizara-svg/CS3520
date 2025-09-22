#include <iostream>
using namespace std;

int main() {
    int numberOfCattle;

    cout << "==========================================" << endl;
    cout << "           KHOMO TSA BOHALI                " << endl;
    cout << "==========================================" << endl;

    cout << "Enter the number of cattle: ";
    cin >> numberOfCattle;

    if (numberOfCattle < 0) {
        cout << "\nError: Number of cattle cannot be negative." << endl;
        return 1;
    }

    cout << "\nCLASSIFICATION RESULT" << endl;
    cout << "------------------------------------------" << endl;

    if (numberOfCattle == 0) {
        cout << "No cattle owned." << endl;
    }
    else if (numberOfCattle < 10) {
        cout << "Status: Not enough for bohali" << endl;
        cout << "Description: Insufficient for traditional bohali (dowry)." << endl;
    }
    else if (numberOfCattle <= 50) {
        cout << "Status: Small herd" << endl;
        cout << "Description: This is a modest herd size." << endl;
    }
    else {
        cout << "Status: Wealthy cattle owner" << endl;
        cout << "Description: Represents substantial wealth in cattle." << endl;
    }

    cout << "Number of cattle: " << numberOfCattle << endl;
    cout << "==========================================" << endl;

    return 0;
}
