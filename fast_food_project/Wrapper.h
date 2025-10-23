#pragma once
#include"Packing.h"
#include<iostream>
class wrapper : public Packing {
public:
	std::string pack() override;
};
