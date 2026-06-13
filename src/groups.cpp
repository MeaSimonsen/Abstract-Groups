#include "groups.hpp"


// Z_n:

Zn::Zn() : group_order_(1), identity_(0), element_(0) {}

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


//Z_n x Z_n:

ZnxZn::ZnxZn(const Zn& p, const Zn& q) : zp_(p), zq_(q) {
    order_pq_ = {zp_.GetGroupOrder(), zq_.GetGroupOrder()};
    group_order_ = zp_.GetGroupOrder() * zq_.GetGroupOrder();
    identity_ = {zp_.GetIdentity(), zq_.GetIdentity()};
    element_ = {zp_.GetElement(), zq_.GetElement()};
}

Zn ZnxZn::GetZp() const {
    return zp_;
}

Zn ZnxZn::GetZq() const {
    return zq_;
}

vector<int> ZnxZn::GetIdentity() const {
    return identity_;
}

vector<int> ZnxZn::GetElement() const {
    return element_;
}

int ZnxZn::GetGroupOrder() const {
    return group_order_;
}

ZnxZn operator*(const ZnxZn& a, const ZnxZn& b) {
    Zn zx = a.GetZp() + b.GetZp();
    Zn zy = a.GetZq() + b.GetZq();
    return ZnxZn(zx, zy);
}

std::ostream& operator<<(std::ostream& os, const ZnxZn& a) {
    Zn zp = a.GetZp();
    Zn zq = a.GetZq();
    int zp_element = zp.GetElement();
    int zq_element = zq.GetElement();
    os << "(" << zp_element << ", " << zq_element << ")";
    return os;
}


// TESTING WITH Z_4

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