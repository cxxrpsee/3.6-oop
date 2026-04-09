#include "D2.h"

D2::D2()
    : B(), d2(0)
{
}

D2::D2(int valueD2, int valueB)
    : B(valueB), d2(valueD2)
{
}

D2::~D2()
{
}

void D2::show()
{
    cout << "class D2:" << endl;
    B::show();
    cout << "show()" << endl;
    cout << "D2::d2 = " << d2 << endl << endl;
}