#include "Pair.h"
#include <sstream>
using namespace std;

Pair::Pair() : first(0), second(0) {}
Pair::Pair(int f, int s) : first(f), second(s) {}
Pair::Pair(const Pair& p) : first(p.first), second(p.second) {}

void Pair::setFirst(int f) {
    if (f > -2147483647 && f < 2147483647) first = f;
    else first = 0;
}

void Pair::setSecond(int s) {
    if (s > -2147483647 && s < 2147483647) second = s;
    else second = 0;
}

bool Pair::Init(int f, int s) {
    setFirst(f);
    setSecond(s);
    return true;
}

void Pair::Read() {
    int f, s;
    cout << "First: "; cin >> f;
    cout << "Second: "; cin >> s;
    Init(f, s);
}

void Pair::Display() const {
    cout << toString() << endl;
}

string Pair::toString() const {
    stringstream ss;
    ss << "(" << first << ", " << second << ")";
    return ss.str();
}

Pair& Pair::operator=(const Pair& p) {
    first = p.first;
    second = p.second;
    return *this;
}

Pair::operator string() const { return toString(); }

Pair& Pair::operator++() { ++first; ++second; return *this; }
Pair Pair::operator++(int) { Pair t(*this); first++; second++; return t; }
Pair& Pair::operator--() { --first; --second; return *this; }
Pair Pair::operator--(int) { Pair t(*this); first--; second--; return t; }

Pair operator+(const Pair& p1, const Pair& p2) {
    return Pair(p1.first + p2.first, p1.second + p2.second);
}

ostream& operator << (ostream& out, const Pair& p) {
    out << p.toString();
    return out;
}

istream& operator >> (istream& in, Pair& p) {
    int f, s;
    in >> f >> s;
    p.Init(f, s);
    return in;
}