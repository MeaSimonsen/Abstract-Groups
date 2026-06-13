#include "cayleytable.hpp"


void CayleyTable(int n) {
    // Print group name.
    cout << endl;
    cout << "Group Z_" << n << endl;
    cout << "~~~~~~~~~~~" << endl << endl;

    // Print header.
    cout << "+_" << n << " | ";
    for (int i = 0; i < n; i++) {
        cout << Zn(n, i) << " ";
    }
    cout << endl;

    // Print all entries.
    for (int i = 0; i < n; i++) {
        cout << Zn(n, i) << " | ";
        for (int j = 0; j < n; j++) {
            cout << (Zn(n, i) + Zn(n, j)) << " ";
        }
        cout << endl;
    }

    cout << endl;
}

void CayleyTable(int p, int q) {
    // Print group name.
    cout << endl;
    cout << "Group Z_" << p << " x Z_" << q << endl;
    cout << "~~~~~~~~~~~~~~~~" << endl << endl;

    // Print header.
    cout << "* | ";
    for (int n = 0; n < p; n++) {
        for (int m = 0; m < q; m++) {
            cout << ZnxZn(Zn(p, n), Zn(q, m)) << " ";
        }
    }
    cout << endl;

    // Print all internal entries.
    for (int n = 0; n < p; n++) {
        for (int m = 0; m < q; m++) {
            cout << ZnxZn(Zn(p, n), Zn(q, m)) << " | ";
            for (int k = 0; k < p; k++) {
                for (int l = 0; l < q; l++) {
                    cout << ZnxZn(Zn(p, n), Zn(q, m)) * ZnxZn(Zn(p, k), Zn(q, l)) << " ";
                }
            }
            cout << endl;
        }
    }

    cout << endl;
}

void PrintOrders(int n) {
    bool cyclic = false;  // initialize to non-cyclic
    // Print group order.
    cout << "|Z_" << n << "| = " << Zn(n, 0).GetGroupOrder() << endl << endl;

    // Print order of each element.
    for (int i = 0; i < n; i++) {
        cout << "|" << Zn(n, i) << "| = " << FindElementOrder(Zn(n, i));
        // If order of the element = order of the group, 
        // it is a generator and the group is cyclic.
        if (FindElementOrder(Zn(n, i)) == Zn(n, 0).GetGroupOrder()) {
            cout << " (Generator)";
            cyclic = true;
        }
        if (i < (n - 1)) {
            cout << ", ";
        }
    }
    cout << endl << endl;

    // Print whether cyclic or not.
    if (cyclic) {
        cout << "Cyclic!" << endl;
    }
    else {
        cout << "Non-Cyclic" << endl;
    }
    cout << endl;
}

void PrintOrders(int p, int q) {
    bool cyclic = false;  // initialize to non-cyclic
    // Print group order.
    cout << "|Z_" << p << " x Z_" << q << "| = " << ZnxZn(Zn(p, 0), Zn(q, 0)).GetGroupOrder() << endl << endl;

    // Print order of each element.
    for (int i = 0; i < p; i++) {
        for (int j = 0; j < q; j++) {
            cout << "|" << ZnxZn(Zn(p, i), Zn(q, j)) << "| = " << FindElementOrder(ZnxZn(Zn(p, i), Zn(q, j)));
            // If order of the element = order of the group, 
            // it is a generator and the group is cyclic.
            if (FindElementOrder(ZnxZn(Zn(p, i), Zn(q, j))) == ZnxZn(Zn(p, i), Zn(q, j)).GetGroupOrder()) {
                cout << " (Generator)";
                cyclic = true;
            }
            if ((i < (p - 1)) || (j < (q - 1))) {
                cout << ", ";
            }
        }
    }
    cout << endl << endl;

    // Print whether cyclic or not.
    if (cyclic) {
        cout << "Cyclic!" << endl;
    }
    else {
        cout << "Non-Cyclic" << endl;
    }
    cout << endl;
}

int FindElementOrder(const Zn& a) {
    int e = a.GetIdentity();  // set identity element
    int i = 1; 
    Zn b = a;  // set initial element
    int b_element = b.GetElement();
    // Count times a must be added to itself to get the identity element.
    while (b_element != e) {
        b = b + a;
        b_element = b.GetElement();
        i++;
    }
    return i;  // return number of times to get identity
}

int FindElementOrder(const ZnxZn& a) {
    vector<int> e = a.GetIdentity();  // set identity element
    int i = 1;  
    ZnxZn b = a;  // set initial element
    vector<int> b_element = b.GetElement();
    // Count times a must be added to itself to get the identity element.
    while (b_element != e) {
        b = b * a;
        b_element = b.GetElement();
        i++;
    }
    return i;  // return number of times to get identity
}


// TESTING WITH Z_4

// void CayleyTableZ4() {
//     cout << "+_4 | ";
//     for (int i = 0; i < 4; i++) {
//         cout << Z4(i) << " ";
//     }
//     cout << endl;

//     for (int i = 0; i < 4; i++) {
//         cout << Z4(i) << " | ";
//         for (int j = 0; j < 4; j++) {
//             cout << (Z4(i) + Z4(j)) << " ";
//         }
//         cout << endl;
//     }

//     cout << endl;
// }