#pragma once
#include"ColdDrink.h"
class chat : public coldDrink {
public:
	std::string name() override;
	float price() override;
};