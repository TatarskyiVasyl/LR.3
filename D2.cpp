#include "D2.h"
#include <iostream>

using namespace std;

D2::D2(int x, int y) : B(y), d2(x)
{
}

D2::~D2()
{
    cout << "~D2()" << endl;
}

void D2::show_D2() const
{
    cout << "class D2:" << endl;
    show_B();
    cout << "show_D2()" << endl
        << "D2::d2 = " << d2 << endl << endl;
}
