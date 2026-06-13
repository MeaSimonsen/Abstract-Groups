#include "cayleytable.hpp"


void CayleyTable(int n) {
    cout << endl;
    cout << "Group Z_" << n << endl;
    cout << "~~~~~~~~~~~" << endl << endl;
    cout << "+_" << n << " | ";
    for (int i = 0; i < n; i++) {
        cout << Zn(n, i) << " ";
    }
    cout << endl;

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
    cout << endl;
    cout << "Group Z_" << p << " x Z_" << q << endl;
    cout << "~~~~~~~~~~~~~~~~" << endl << endl;
    cout << "* | ";
    for (int n = 0; n < p; n++) {
        for (int m = 0; m < q; m++) {
            cout << ZnxZn(Zn(p, n), Zn(q, m)) << " ";
        }
    }
    cout << endl;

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
    bool cyclic = false;
    cout << "|Z" << n << "| = " << Zn(n, 0).GetGroupOrder() << endl;
    for (int i = 0; i < n; i++) {
        cout << "|" << Zn(n, i) << "| = " << FindElementOrder(Zn(n, i));
        if (FindElementOrder(Zn(n, i)) == Zn(n, 0).GetGroupOrder()) {
            cout << " (Generator)";
            cyclic = true;
        }
        if (i < (n - 1)) {
            cout << ", ";
        }
    }
    cout << endl;
    if (cyclic) {
        cout << "Cyclic!" << endl;
    }
    else {
        cout << "Non-Cyclic" << endl;
    }
    cout << endl;
}

void PrintOrders(int p, int q) {
    bool cyclic = false;
    cout << "|Z" << p << " x Z" << q << "| = " << ZnxZn(Zn(p, 0), Zn(q, 0)).GetGroupOrder() << endl;
    for (int i = 0; i < p; i++) {
        for (int j = 0; j < q; j++) {
            cout << "|" << ZnxZn(Zn(p, i), Zn(q, j)) << "| = " << FindElementOrder(ZnxZn(Zn(p, i), Zn(q, j)));
            if (FindElementOrder(ZnxZn(Zn(p, i), Zn(q, j))) == ZnxZn(Zn(p, i), Zn(q, j)).GetGroupOrder()) {
            cout << " (Generator)";
            cyclic = true;
            }
            if ((i < (p - 1)) || (j < (q - 1))) {
                cout << ", ";
            }
        }
    }
    cout << endl;
    if (cyclic) {
        cout << "Cyclic!" << endl;
    }
    else {
        cout << "Non-Cyclic" << endl;
    }
    cout << endl;
}

int FindElementOrder(const Zn& a) {
    int e = a.GetIdentity();
    int i = 1;
    Zn b = a;
    int b_element = b.GetElement();
    while (b_element != e) {
        b = b + a;
        b_element = b.GetElement();
        i++;
    }
    return i;
}

int FindElementOrder(const ZnxZn& a) {
    vector<int> e = a.GetIdentity();
    int i = 1;
    ZnxZn b = a;
    vector<int> b_element = b.GetElement();
    while (b_element != e) {
        b = b * a;
        b_element = b.GetElement();
        i++;
    }
    return i;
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