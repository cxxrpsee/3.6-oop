#pragma once
#include "B.h"

class D2 : private B
{
private:
    int d2;

public:
    D2();
    D2(int valueD2, int valueB);
    ~D2();

    void show();
};