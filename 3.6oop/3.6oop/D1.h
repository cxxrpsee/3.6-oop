#pragma once
#include "B.h"

class D1 : public B
{
private:
    int d1;

public:
    D1();
    D1(int valueD1, int valueB);
    ~D1();

    void show();
};