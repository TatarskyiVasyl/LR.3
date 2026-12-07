#include "D3.h"
#include <iostream>

using namespace std;

D3::D3(int x, int y, int z) : D1(y, z), d3(x)
{
}

D3::~D3()
{
    cout << "~D3()" << endl;
}

void D3::show_D3() const
{
    cout << "class D3:" << endl;
    show_D1();
    cout << "show_D3()" << endl
        << "D3::d3 = " << d3 << endl << endl;
}
