#pragma once
#include "D1.h"

class D4 : private D1
{
private:
    int d4;

public:
    D4();
    D4(int valueD4, int valueD1, int valueB);
    ~D4();

    void show();
};