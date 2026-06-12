# pragma once

#include <iostream>

using namespace std;


class Zn {
    public:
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


// class Z4 {
//     public:
//         Z4(int element);

//         int GetElement() const;

//     private: 
//         int element_;
// };

// Z4 operator+(const Z4& a, const Z4& b);

// std::ostream& operator<<(std::ostream& os, const Z4& a);