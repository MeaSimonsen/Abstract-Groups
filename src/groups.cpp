#include "groups.hpp"


Zn::Zn(int n, int element) {
    group_order_ = n;
    identity_ = 0;
    element_ = element % n;
}

int Zn::GetGroupOrder() const {
    return group_order_;
}

int Zn::GetIdentity() const {
    return identity_;
}

int Zn::GetElement() const {
    return element_;
}

Zn operator+(const Zn& a, const Zn& b) {
    int n = a.GetGroupOrder();
    int a_element = a.GetElement();
    int b_element = b.GetElement();
    int sum = (a_element + b_element) % a.GetGroupOrder();
    return Zn(n, sum);
}

std::ostream& operator<<(std::ostream& os, const Zn& a) {
  os << a.GetElement();
  return os;
}


// Z4::Z4(int element) {
//     element_ = element % 4;
// }

// int Z4::GetElement() const {
//     return element_;
// }

// Z4 operator+(const Z4& a, const Z4& b) {
//     int a_element = a.GetElement();
//     int b_element = b.GetElement();
//     int sum = (a_element + b_element) % 4;
//     return Z4(sum);
// }

// std::ostream& operator<<(std::ostream& os, const Z4& a) {
//   os << a.GetElement();
//   return os;
// }