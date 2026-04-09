#pragma once
#include <iostream>

using namespace std;

class B
{
private:
    int b;

public:
    B();
    B(int value);
    ~B();

    void show();
};