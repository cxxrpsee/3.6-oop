#include "D4.h"

D4::D4()
    : D1(), d4(0)
{
}

D4::D4(int valueD4, int valueD1, int valueB)
    : D1(valueD1, valueB), d4(valueD4)
{
}

D4::~D4()
{
}

void D4::show()
{
    cout << "class D4:" << endl;
    D1::show();
    cout << "show()" << endl;
    cout << "D4::d4 = " << d4 << endl << endl;
}