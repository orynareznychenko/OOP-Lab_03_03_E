#pragma once
#include "Object.h"
#include <string>
#include <iostream>

class Pair : public Object {
private:
    int first;
    int second;
public:
    Pair();
    Pair(int f, int s);
    Pair(const Pair& p);

    int getFirst() const { return first; }
    int getSecond() const { return second; }
    void setFirst(int f);
    void setSecond(int s);

    bool Init(int f, int s);
    void Read();
    void Display() const;
    std::string toString() const;

    Pair& operator = (const Pair& p);
    operator std::string() const;

    Pair& operator ++ ();
    Pair operator ++ (int);
    Pair& operator -- ();
    Pair operator -- (int);

    friend Pair operator + (const Pair& p1, const Pair& p2);
    friend std::ostream& operator << (std::ostream& out, const Pair& p);
    friend std::istream& operator >> (std::istream& in, Pair& p);
};