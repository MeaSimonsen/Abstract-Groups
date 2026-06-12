#include "cayleytable.hpp"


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