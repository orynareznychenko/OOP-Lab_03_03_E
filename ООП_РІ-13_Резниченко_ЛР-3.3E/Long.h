#pragma once
#include "Pair.h"

class Long : public Pair {
public:
    Long();
    Long(int f, int s);
    Long(const Long& l);

    friend Long operator + (const Long& l1, const Long& l2);
    friend Long operator - (const Long& l1, const Long& l2);
    friend Long operator * (const Long& l1, const Long& l2);

    friend std::ostream& operator << (std::ostream& out, const Long& l);
    friend std::istream& operator >> (std::istream& in, Long& l);
};