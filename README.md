# Fast Food Ordering System (C++)

A C++ console-based food ordering system that simulates a simple fast food restaurant menu and ordering workflow.  
The project is built using object-oriented programming principles such as inheritance, composition, abstraction, and modular design.

## Project Idea

This system allows users to create and manage food orders by selecting different meal items such as burgers, drinks, and wrappers/packing options.  
It is designed to model a restaurant ordering process in a structured way using classes and separate header/source files.

## Features

- Create food items and meals
- Support different burger types
- Support different drink types
- Build meals using a meal builder
- Organize items using collections
- Handle packaging/wrapping
- Console-based interaction
- Modular file structure using `.h` and `.cpp` files

## Project Structure

### Header Files
- `ArrayList.h` – implementation or definition of a list structure
- `Bottle.h` – represents bottled drink items
- `Burger.h` – base burger class
- `ChickenBurger.h` – chicken burger type
- `ColdDrink.h` – base class for cold drinks
- `Collection.h` – collection interface or base collection class
- `Item.h` – base class for all food items
- `Meal.h` – represents a complete meal
- `MealBuilder.h` – builds predefined meals
- `OrangeJuice.h` – orange juice drink type
- `OrderedCollection.h` – ordered collection structure
- `Packing.h` – packing interface/base class
- `VegBurger.h` – vegetarian burger type
- `Wrapper.h` – wrapper packing type
- `chat.h` – additional helper or interaction-related header

### Source Files
- `Source.cpp` – main program entry point
- `bottle.cpp`
- `chat.cpp`
- `chickenBurger.cpp`
- `mael.cpp`
- `mealBuilder.cpp`
- `orangeJuice.cpp`
- `vegBurger.cpp`
- `wrapper.cpp`

### Project Files
- `fast_food_project.vcxproj`
- `fast_food_project.vcxproj.filters`
- `fast_food_project.vcxproj.user`

## Object-Oriented Concepts Used

This project demonstrates several OOP concepts:

- **Encapsulation**: each class handles its own data and behavior
- **Inheritance**: food items such as burgers and drinks inherit from base classes
- **Polymorphism**: common interfaces for different item types
- **Abstraction**: base classes like `Item`, `Packing`, and `ColdDrink` simplify the design
- **Composition**: a `Meal` contains multiple food items

## How It Works

The program models a meal ordering system by defining different food items and packaging types.  
For example:

- Burgers can have different implementations such as:
  - Veg Burger
  - Chicken Burger

- Drinks can have different implementations such as:
  - Bottle-based drinks
  - Orange Juice

- A `MealBuilder` class is used to create complete meals by combining items together.

The user interacts with the system through the console, and the program displays the selected order details.

## How to Run

### Using Visual Studio
1. Open the project folder in Visual Studio.
2. Open the file:
   `fast_food_project.vcxproj`
3. Build the project.
4. Run the program.

### Using a C++ Compiler
If you want to compile manually, make sure all required `.cpp` files are included.

Example:
```bash
g++ Source.cpp bottle.cpp chat.cpp chickenBurger.cpp mael.cpp mealBuilder.cpp orangeJuice.cpp vegBurger.cpp wrapper.cpp -o fastfood
./fastfood
