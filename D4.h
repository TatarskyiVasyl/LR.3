#pragma once
#include "D1.h"
#include "D2.h"

class D4 :
    private D1,
    public D2
{
    int d4;

public:
    D4(int x, int y, int z, int i, int j);
    ~D4();
    void show_D4() const;
};
