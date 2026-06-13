# pragma once

#include <iostream>
#include <numeric>

using namespace std;


// Z_n

class Zn {
    public:
        // Constructors
        Zn();  // Default constructor - identity element
        Zn(int n, int element);

        // Getters
        int GetGroupOrder() const;
        int GetIdentity() const;
        int GetElement() const;

    private: 
        int group_order_;  // Number of elements in group
        int identity_;  // Group identity
        int element_;  // Group element working with
};

// Change + operator to + mod n.
Zn operator+(const Zn& a, const Zn& b);

// Change << operator to print integer element.
std::ostream& operator<<(std::ostream& os, const Zn& a);


// Z_n x Z_n

class ZnxZn {
    public:
        // Constructors
        ZnxZn(const Zn& p, const Zn& q);

        // Getters
        Zn GetZp() const;
        Zn GetZq() const;
        vector<int> GetIdentity() const;
        vector<int> GetElement() const;
        int GetGroupOrder() const;

    private:
        Zn zp_;  // First Z_n
        Zn zq_;  // Second Z_n
        vector<int> order_pq_;  // Orders of two groups
        int group_order_;  // Order of the external direct product - p * q
        vector<int> identity_;  // Identity element - (e_p, e_q)
        vector<int> element_;  // Group element working with
};

// Change * operator to element-wise + mod p or q.
ZnxZn operator*(const ZnxZn& a, const ZnxZn& b);

// Change << to print (zp, zq).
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