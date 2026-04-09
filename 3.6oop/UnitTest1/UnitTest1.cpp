#include <iostream>
#include <sstream>
#include <string>
#include <cassert>
#include "../3.6oop/B.h"

using namespace std;

void test_B_show()
{
    B obj(123);

    stringstream buffer;
    streambuf* oldCoutBuffer = cout.rdbuf(buffer.rdbuf());

    obj.show();

    cout.rdbuf(oldCoutBuffer);

    string expected =
        "class B:\n"
        "show()\n"
        "B::b = 123\n\n";

    assert(buffer.str() == expected);
    cout << "test_B_show passed" << endl;
}

int main()
{
    test_B_show();
    return 0;
}