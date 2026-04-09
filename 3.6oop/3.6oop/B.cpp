#include "B.h"

B::B()
    : b(0)
{
}

B::B(int value)
    : b(value)
{
}

B::~B()
{
}

void B::show()
{
    cout << "class B:" << endl;
    cout << "show()" << endl;
    cout << "B::b = " << b << endl << endl;
}