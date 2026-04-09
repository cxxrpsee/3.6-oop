#include <iostream>
#include <Windows.h>
#include "B.h"
#include "D1.h"
#include "D2.h"
#include "D3.h"
#include "D4.h"
#include "D5.h"

using namespace std;

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    B objB(100);
    cout << "B objB(100);" << endl;
    cout << "sizeof(B) = " << sizeof(B) << endl;
    cout << "Hierarchy of class B:" << endl;
    objB.show();

    D1 objD1(11, 22);
    cout << "D1 objD1(11, 22);" << endl;
    cout << "sizeof(D1) = " << sizeof(D1) << endl;
    cout << "Hierarchy of class D1:" << endl;
    objD1.show();

    D2 objD2(33, 44);
    cout << "D2 objD2(33, 44);" << endl;
    cout << "sizeof(D2) = " << sizeof(D2) << endl;
    cout << "Hierarchy of class D2:" << endl;
    objD2.show();

    D3 objD3(55, 66);
    cout << "D3 objD3(55, 66);" << endl;
    cout << "sizeof(D3) = " << sizeof(D3) << endl;
    cout << "Hierarchy of class D3:" << endl;
    objD3.show();

    D4 objD4(77, 88, 99);
    cout << "D4 objD4(77, 88, 99);" << endl;
    cout << "sizeof(D4) = " << sizeof(D4) << endl;
    cout << "Hierarchy of class D4:" << endl;
    objD4.show();

    D5 objD5(500, 1, 2, 3, 4, 5, 6);
    cout << "D5 objD5(500, 1, 2, 3, 4, 5, 6);" << endl;
    cout << "sizeof(D5) = " << sizeof(D5) << endl;
    cout << "Hierarchy of class D5:" << endl;
    objD5.show();

    return 0;
}