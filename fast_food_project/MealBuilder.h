#pragma once
#include<iostream>
#include"Meal.h"
#include"VegBurger.h"
#include"ChickenBurger.h"
#include"OrangeJuice.h"
#include"chat.h"
class mealBuilder {
public:
	meal* prepareVegMeal();
	meal* prepareNonVegMeal();
};