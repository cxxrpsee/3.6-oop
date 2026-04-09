#include "D1.h"

D1::D1()
    : B(), d1(0)
{
}

D1::D1(int valueD1, int valueB)
    : B(valueB), d1(valueD1)
{
}

D1::~D1()
{
}

void D1::show()
{
    cout << "class D1:" << endl;
    B::show();
    cout << "show()" << endl;
    cout << "D1::d1 = " << d1 << endl << endl;
}