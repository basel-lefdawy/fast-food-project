#pragma once
#include<iostream>
class Packing {
protected:
	bool hasPacking=true;
public:
	virtual std::string pack() = 0;
	void setHasPacking(bool value) { this->hasPacking = value; }
	virtual ~Packing() {};
};
