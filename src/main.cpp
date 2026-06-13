#include "cayleytable.hpp"
#include "groups.hpp"

int main() {
    // Get choice of Group Type (Z_n or Z_n x Z_n).
    cout << endl;
    cout << "1. Group of type Z_n" << endl;
    cout << "2. Group of type Z_n x Z_n" << endl;
    cout << endl;
    int choice;
    cout << "Group Type: ";
    cin >> choice;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    cout << endl;

    // Z_n
    if (choice == 1) {
        // Get choice of order (n).
        cout << "Enter Z_n order: ";
        int n;
        cin >> n;
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << endl;
        if (n > 0) {
            // Print data for Z_n.
            CayleyTable(n);
            PrintOrders(n);
        }
        else {
            cout << "ERROR" << endl;
            return 1;
        }
    }

    // Z_n x Z_n
    else if (choice == 2) {
        // Get choice of order of both groups (n & m).
        cout << "Enter first Z_n order: ";
        int n;
        cin >> n;
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Enter second Z_n order: ";
        int m;
        cin >> m;
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << endl;
        if ((n > 0) && (m > 0)) {
            // Print data for Z_n x Z_m.
            CayleyTable(n, m);
            PrintOrders(n, m);
        }
        else {
            cout << "ERROR" << endl;
            return 1;
        }
    }
    else {
        cout << "ERROR" << endl;
        return 1;
    }

    return 0;
}