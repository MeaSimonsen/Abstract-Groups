#include "groups.hpp"


// Zn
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


//ZnxZn
ZnxZn::ZnxZn(const Zn& p, const Zn& q) {
    zp_ = p;
    zq_ = q;
    order_pq_ = {zp_.GetGroupOrder(), zq_.GetGroupOrder()};
    group_order_ = lcm(zp_.GetGroupOrder(), zq_.GetGroupOrder());
    identity_ = {zp_.GetIdentity(), zq_.GetIdentity()};
    element_ = {zp_.GetElement(), zq_.GetElement()};
}

Zn ZnxZn::GetZp() {
    return zp_;
}

Zn ZnxZn::GetZq() {
    return zq_;
}

ZnxZn operator*(const ZnxZn& a, const ZnxZn& b) {
    Zn zx = a.GetZp() + b.GetZp();
    Zn zy = a.GetZq() + b.GetZq();
    ZnxZn(zx, zy);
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