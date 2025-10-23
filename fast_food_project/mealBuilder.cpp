#include"MealBuilder.h"
#include<iostream>
using namespace std;
meal* mealBuilder::prepareVegMeal() {
	vegBurger* vg = new vegBurger;
	char option;
	meal* myMeal = new meal;
	cout<<endl << "dou you want a burger packing ?\n(press 1 for Yes and 0 for No): ";
	cin >> option;
	while (option != '1' && option != '0') {
		cout << "invalid operation, please enter one of the choices: ";
		cin >> option;
	}
	if(option=='0'){
		vg->packing()->setHasPacking(false);
	}
	myMeal->addItem(vg);
	cout << "do you want a drink ?\n(press 1 for Yes and 0 for No): ";
	cin >> option;
	while (option != '1' && option != '0') {
		cout << "invalid operation, please enter one of the choices: ";
		cin >> option;
	}
	if (option == '1') {
		cout <<"1.orange juice\n2.chat cola\nchoose a drink : ";
		cin >> option;
		while (option != '1' && option != '2') {
			cout << "invalid operation, please enter one of the choices: ";
			cin >> option;
		}
		coldDrink* drink=nullptr;
		if (option == '1') drink = new orangeJuice();
		else if (option == '2') drink = new chat();
		if (drink) {
			cout << "do you want drink packing ?\n(press 1 for Yes and 0 for No): ";
			cin >> option;
			while (option != '1' && option != '0') {
				cout << "invalid operation, please enter one of the choices: ";
				cin >> option;
			}
			if (option == '0') drink->packing()->setHasPacking(false);
			myMeal->addItem(drink);
		}

	}
	return myMeal;
}
meal* mealBuilder::prepareNonVegMeal() {
	chickenBurger* chg = new chickenBurger;
	char option;
	meal* myMeal = new meal();
	cout << endl;
	cout << "dou you want a burger packing ?\n(press 1 for Yes and 0 for No): ";
	cin >> option;
	while (option != '1' && option != '0') {
		cout << "invalid operation, please enter one of the choices: ";
		cin >> option;
	}
	if (option == '0') {
		chg->packing()->setHasPacking(false);
	}
	myMeal->addItem(chg);
	cout << "do you want a drink ?\n(press 1 for Yes and 0 for No): ";
	cin >> option;
	while (option != '1' && option != '0') {
		cout << "invalid operation, please enter one of the choices: ";
		cin >> option;
	}
	if (option == '1') {
		cout << "1.orange juice\n2.chat cola\nchoose a drink: ";
		cin >> option;
		while (option != '1' && option != '2') {
			cout << "invalid operation, please enter one of the choices: ";
			cin >> option;
		}
		coldDrink* drink=nullptr;
		if (option == '1') drink = new orangeJuice();
		else if (option == '2') drink = new chat();
		if (drink) {
			cout << "do you want drink packing ?\n(press 1 for Yes and 0 for No): ";
			cin >> option;
			while (option != '1' && option != '0') {
				cout << "invalid operation, please enter one of the choices: ";
				cin >> option;
			}
			if (option == '0') drink->packing()->setHasPacking(false);
			myMeal->addItem(drink);
		}

	}
	return myMeal;
}