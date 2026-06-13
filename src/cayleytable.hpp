#pragma once

#include "groups.hpp"

#include <iostream>

using namespace std;


// void CayleyTableZ4();

void CayleyTableZn(int n);

void CayleyTableZnxZn(int p, int q);

int FindElementOrder(const Zn& a);

int FindElementOrder(const ZnxZn& a);