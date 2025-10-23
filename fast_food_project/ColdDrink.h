#pragma once
#include"Bottle.h"
#include"Item.h"
class coldDrink : public item {
private:
    Packing* packType;
public:
    coldDrink() {
        packType = new bottle();
    }
    ~coldDrink() {
        delete packType;
    }
    Packing* packing() override {
        return packType;
    }
};
