#pragma once
#include"Packing.h"
#include<iostream>
class bottle: public Packing {
public:
	std::string pack() override;
};