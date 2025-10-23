#pragma once
#include"ColdDrink.h"
class orangeJuice : public coldDrink {
public:
	std::string name() override;
	float price() override;
};