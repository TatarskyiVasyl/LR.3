#include "D4.h"
#include <iostream>

using namespace std;

D4::D4(int x, int y, int z, int i, int j) : D1(y, z), D2(i, j), d4(x)
{
}

D4::~D4()
{
    cout << "~D4()" << endl;
}

void D4::show_D4() const
{
    cout << "class D4:" << endl;
    show_D1();
    show_D2();
    cout << "show_D4()" << endl
        << "D4::d4 = " << d4 << endl << endl;
}
