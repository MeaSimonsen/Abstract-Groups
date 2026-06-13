#include "cayleytable.hpp"
#include "groups.hpp"

int main() {
    // CayleyTableZ4();
    CayleyTableZn(5);
    for (int i = 0; i < 12; i++) {
        cout << "|" << Zn(12, i) << "| = " << FindElementOrder(Zn(12, i)) << ", ";
    }
    cout << endl << endl;

    CayleyTableZnxZn(2, 2);
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            cout << "|" << ZnxZn(Zn(2, i), Zn(2, j)) << "| = " << FindElementOrder(ZnxZn(Zn(2, i), Zn(2, j))) << ", ";
        }
    }
    cout << endl << endl;
    
    return 0;
}