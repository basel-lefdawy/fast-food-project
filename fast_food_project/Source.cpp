#include<iostream>
#include<iomanip>
#include"MealBuilder.h"
using namespace std;
void builderPatternDemo() {
    mealBuilder builder;
    char option;
    float orderCost = 0;
    meal* myMeal = new meal();
    meal* tempMeal = nullptr;
    cout<< "Leva's resturant" << endl;
    cout << setfill('=') << setw(120) << "=" << endl ;
    cout<<setfill(' ')<<setw(45)<<" "<<"welcome to the POS system"<<endl;
    cout << setfill('=') << setw(120) << "=" << endl;
    do {
        cout << "Choose your meal:\n1. Veg Meal\n2. Non-Veg Meal\n-or 0 to exit " << endl;
        cout << "enter your option: ";
        cin >> option;
        while (option != '0' && option != '1' && option != '2') {
            cout << "invalid operation, please enter one of the choices: ";
            cin >>option;
        }
        if (option == '1') {
            tempMeal= builder.prepareVegMeal();
            for (int i = 0; i < tempMeal->items.size(); ++i) {
                myMeal->addItem(tempMeal->items.get(i));
            }
            orderCost += tempMeal->getCost();
            tempMeal->items.clearAll();
            cout<<endl << "Total Cost for now: " << orderCost << endl;
            delete tempMeal;
        }
        else if (option == '2') {
            tempMeal = builder.prepareNonVegMeal();
            for (int i = 0; i < tempMeal->items.size(); ++i) {
                myMeal->addItem(tempMeal->items.get(i));
            }
            orderCost += tempMeal->getCost();
            tempMeal->items.clearAll();
            cout<<endl << "Total Cost for now: " << orderCost << endl;
            delete tempMeal;
        }
        cout << setfill('-') << setw(120) << '-' << endl;
    } while (option != '0');
    cout << setfill('-')<<setw(65)<<"you oreder list";
    cout << setfill('-') << setw(55)<<'-';
    myMeal->showItems();
    cout << "order total cost: " << orderCost;
    delete myMeal;
}

int main()  {
    builderPatternDemo();
}