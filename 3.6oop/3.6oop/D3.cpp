#include "D3.h"

D3::D3()
    : B(), d3(0)
{
}

D3::D3(int valueD3, int valueB)
    : B(valueB), d3(valueD3)
{
}

D3::~D3()
{
}

void D3::show()
{
    cout << "class D3:" << endl;
    B::show();
    cout << "show()" << endl;
    cout << "D3::d3 = " << d3 << endl << endl;
}