#include"Meal.h"
using namespace std; 
void meal::addItem(item* Item) {
	meal::items.add(Item);
}
float meal::getCost() {
	float cost = 0;
	for (int i = 0; i < items.size(); ++i) {
		cost += items.get(i)->price();
	}
	return cost;
}
void meal::showItems() {
	for (int i = 0; i < items.size(); ++i) {
		cout << "Item: " << items.get(i)->name();
		cout << ", packing: " << items.get(i)->packing()->pack();
		cout << ", Price: " << items.get(i)->price()<< endl;
	}
}
