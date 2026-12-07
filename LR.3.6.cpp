#ifdef _WIN32
#define WIN32_LEAN_AND_MEAN
#define NOMINMAX
#include <windows.h>
#endif
#include <iostream>
#include "D3.h"
#include "D4.h"

using namespace std;

int main()
{
#ifdef _WIN32
    SetConsoleOutputCP(65001);
#endif

    B o0(777);
    cout << "B o0(777);" << endl;
    cout << "sizeof(B) = " << sizeof(B) << endl;
    cout << endl << "Ієрархія класу B: " << endl;
    o0.show_B();

    D1 o1(111, 222);
    cout << "D1 o1(111, 222);" << endl;
    cout << "sizeof(D1) = " << sizeof(D1) << endl;
    cout << endl << "Ієрархія класу D1: " << endl;
    o1.show_D1();
    o1.show_B();

    D2 o2(1000, 2000);
    cout << "D2 o2(1000, 2000);" << endl;
    cout << "sizeof(D2) = " << sizeof(D2) << endl;
    cout << endl << "Ієрархія класу D2: " << endl;
    o2.show_D2();

    D3 o3(100, 200, 300);
    cout << "D3 o3(100, 200, 300);" << endl;
    cout << "sizeof(D3) = " << sizeof(D3) << endl;
    cout << endl << "Ієрархія класу D3: " << endl;
    o3.show_D3();

    D4 o4(1, 2, 3, 4, 5);
    cout << "D4 o4(1, 2, 3, 4, 5);" << endl;
    cout << "sizeof(D4) = " << sizeof(D4) << " (два підоб'єкти B: через D1 і через D2)" << endl;
    cout << endl << "Ієрархія класу D4: " << endl;
    o4.show_D4();
    o4.show_D2();

    cout << "Знищення об'єктів (у зворотному порядку створення):" << endl;
    return 0;
}