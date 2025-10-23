#pragma once
#include "Item.h"
#include "Wrapper.h"

class burger : public item {
private:
    Packing* packType;
public:
    burger() {
        packType = new wrapper();
    }
    ~burger() {
        delete packType;
    }
    Packing* packing() override {
        return packType;
    }
};

