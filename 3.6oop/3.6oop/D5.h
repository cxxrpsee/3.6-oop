#pragma once
#include "D1.h"
#include "D2.h"
#include "D3.h"

class D5 : public D1, public D2, private D3
{
private:
    int d5;

public:
    D5();
    D5(int valueD5,
        int valueD1, int valueB1,
        int valueD2, int valueB2,
        int valueD3, int valueB3);
    ~D5();

    void show();
};