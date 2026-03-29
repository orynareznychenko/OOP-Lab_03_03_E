#include "Long.h"
using namespace std;

Long::Long() : Pair() {}
Long::Long(int f, int s) : Pair(f, s) {}
Long::Long(const Long& l) : Pair(l) {}

Long operator+(const Long& l1, const Long& l2) {
    return Long(l1.getFirst() + l2.getFirst(), l1.getSecond() + l2.getSecond());
}

Long operator-(const Long& l1, const Long& l2) {
    return Long(l1.getFirst() - l2.getFirst(), l1.getSecond() - l2.getSecond());
}

Long operator*(const Long& l1, const Long& l2) {
    return Long(l1.getFirst() * l2.getFirst(), l1.getSecond() * l2.getSecond());
}

ostream& operator << (ostream& out, const Long& l) {
    out << l.toString();
    return out;
}

istream& operator >> (istream& in, Long& l) {
    int f, s;
    in >> f >> s;
    l.Init(f, s);
    return in;
}