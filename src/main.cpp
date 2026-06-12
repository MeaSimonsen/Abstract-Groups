#include "cayleytable.hpp"
#include "groups.hpp"

int main() {
    // CayleyTableZ4();
    CayleyTableZn(12);
    for (int i = 0; i <=12; i++) {
        cout << Zn(12, i) << ", " << FindElementOrder(Zn(12, i)) << endl;
    }
    return 0;
}