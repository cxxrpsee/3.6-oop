#pragma once
#include "B.h"

class D3 : private B
{
private:
    int d3;

public:
    D3();
    D3(int valueD3, int valueB);
    ~D3();

    void show();
};