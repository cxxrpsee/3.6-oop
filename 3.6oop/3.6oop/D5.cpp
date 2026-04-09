#include "D5.h"

D5::D5()
    : D1(), D2(), D3(), d5(0)
{
}

D5::D5(int valueD5,
    int valueD1, int valueB1,
    int valueD2, int valueB2,
    int valueD3, int valueB3)
    : D1(valueD1, valueB1),
    D2(valueD2, valueB2),
    D3(valueD3, valueB3),
    d5(valueD5)
{
}

D5::~D5()
{
}

void D5::show()
{
    cout << "class D5:" << endl;
    D1::show();
    D2::show();
    D3::show();
    cout << "show()" << endl;
    cout << "D5::d5 = " << d5 << endl << endl;
}