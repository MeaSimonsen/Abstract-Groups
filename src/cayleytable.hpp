#pragma once

#include "groups.hpp"

#include <iostream>

using namespace std;


// For Z_n:
// Make Cayley Table.
void CayleyTable(int n);

// For Z_n x Z_n:
// Make Cayley Table.
void CayleyTable(int p, int q);

// For Z_n:
// Print order of group, order of each element, generators, and whether group is cyclic.
void PrintOrders(int n);

// For Z_n x Z_n:
// Print order of group, order of each element, generators, and whether group is cyclic.
void PrintOrders(int p, int q);

// For Z_n:
// Find the order of an element.
int FindElementOrder(const Zn& a);

// For Z_n x Z_n:
// Find the order of an element.
int FindElementOrder(const ZnxZn& a);


// TESTING WITH Z_4
// void CayleyTableZ4();