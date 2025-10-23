#pragma once
#include"Burger.h"
class vegBurger : public burger {
public:
	std::string name() override;
	float price() override;
};