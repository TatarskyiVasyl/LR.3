#include "B.h"
#include <iostream>

using namespace std;

B::B(int x) : b(x)
{
}

B::~B()
{
    cout << "~B()" << endl;
}

void B::show_B() const
{
    cout << "class B:" << endl;
    cout << "show_B()" << endl
        << "B::b = " << b << endl << endl;
}
