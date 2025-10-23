#pragma once
#include"Burger.h"
class chickenBurger : public burger {
public:
	std::string name() override;
	float price() override;
};