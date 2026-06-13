# pragma once

#include <iostream>
#include <numeric>

using namespace std;


// Z_n

class Zn {
    public:
        Zn();
        Zn(int n, int element);

        int GetGroupOrder() const;
        int GetIdentity() const;
        int GetElement() const;

    private: 
        int group_order_;
        int identity_;
        int element_;
};

Zn operator+(const Zn& a, const Zn& b);

std::ostream& operator<<(std::ostream& os, const Zn& a);


// Z_n x Z_n

class ZnxZn {
    public:
        ZnxZn(const Zn& p, const Zn& q);

        Zn GetZp() const;
        Zn GetZq() const;
        vector<int> GetIdentity() const;
        vector<int> GetElement() const;
        int GetGroupOrder() const;

    private:
        Zn zp_;
        Zn zq_;
        vector<int> order_pq_;
        int group_order_;
        vector<int> identity_;
        vector<int> element_;
};

ZnxZn operator*(const ZnxZn& a, const ZnxZn& b);

std::ostream& operator<<(std::ostream& os, const ZnxZn& a);


// TESTING WITH Z_4

// class Z4 {
//     public:
//         Z4(int element);

//         int GetElement() const;

//     private: 
//         int element_;
// };

// Z4 operator+(const Z4& a, const Z4& b);

// std::ostream& operator<<(std::ostream& os, const Z4& a);