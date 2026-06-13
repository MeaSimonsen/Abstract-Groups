#include "cayleytable.hpp"
#include "groups.hpp"

int main() {
    // To print data for Z_n, insert n.
    CayleyTable(5);  
    PrintOrders(5);

    // To print data for Z_n x Z_m, insert n, m.
    CayleyTable(4, 2);
    PrintOrders(4, 2);
    return 0;
}