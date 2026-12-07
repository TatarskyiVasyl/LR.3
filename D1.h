#pragma once
#include "B.h"

class D1 :
    public B
{
    int d1;

public:
    D1(int x, int y);
    ~D1();
    void show_D1() const;
};
