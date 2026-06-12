#include "cayleytable.hpp"


void CayleyTableZ4() {
    cout << "+_4 | ";
    for (int i = 0; i < 4; i++) {
        cout << Z4(i) << " ";
    }
    cout << endl;

    for (int i = 0; i < 4; i++) {
        cout << Z4(i) << " | ";
        for (int j = 0; j < 4; j++) {
            cout << (Z4(i) + Z4(j)) << " ";
        }
        cout << endl;
    }

    cout << endl;
}


void CayleyTableZn(int n) {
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