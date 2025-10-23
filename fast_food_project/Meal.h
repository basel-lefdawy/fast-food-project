#pragma once
#include<iostream>
#include"Item.h"
#include"ArrayList.h"
class meal {
protected:
	ArrayList<item*> items;
public:
	void addItem(item* items);
	float getCost();
	void showItems();
	friend void builderPatternDemo();
	~meal() {
		for (int i = 0; i < items.size(); ++i) {
			delete items.get(i);
		}
	}
};
