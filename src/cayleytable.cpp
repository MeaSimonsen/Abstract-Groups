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

void CayleyTableZnxZn(int p, int q) {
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