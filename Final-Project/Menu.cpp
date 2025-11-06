#include "Menu.h"
#include <iostream>
#include <iomanip>

/**
 * @file Menu.cpp
 * @brief Implementation of the Menu class
 * 
 * This file contains the implementation of the Menu class methods,
 * handling the creation, display, and management of menu items.
 */

/**
 * @brief Constructor that initializes the menu with predefined items
 */
Menu::Menu() {
    initializeMenu();
}

/**
 * @brief Destructor that properly deallocates all menu items
 * 
 * Iterates through all items in the menu and deletes each one,
 * preventing memory leaks from dynamically allocated MenuItem objects.
 */
Menu::~Menu() {
    for (MenuItem* item : items) {
        delete item;
    }
    items.clear();
}

/**
 * @brief Populates the menu with predefined items
 * 
 * Creates and adds all menu items with their respective categories,
 * codes, names, and prices. Items are organized by category for
 * better presentation.
 */
void Menu::initializeMenu() {
    // Coffee & Hot Drinks
    items.push_back(new MenuItem(101, "Iced Coffee", "Beverages", 85.00));
    items.push_back(new MenuItem(102, "Hot Coffee", "Beverages", 75.00));
    items.push_back(new MenuItem(103, "Cappuccino", "Beverages", 95.00));
    items.push_back(new MenuItem(104, "Caramel Macchiato", "Beverages", 120.00));
    items.push_back(new MenuItem(105, "Hot Chocolate", "Beverages", 90.00));
    
    // Cold Drinks
    items.push_back(new MenuItem(201, "Iced Latte", "Beverages", 100.00));
    items.push_back(new MenuItem(202, "Matcha Frappe", "Beverages", 130.00));
    items.push_back(new MenuItem(203, "Fruit Smoothie", "Beverages", 110.00));
    items.push_back(new MenuItem(204, "Lemonade", "Beverages", 70.00));
    
    // Pastries & Snacks
    items.push_back(new MenuItem(301, "Chocolate Croissant", "Pastries", 65.00));
    items.push_back(new MenuItem(302, "Blueberry Muffin", "Pastries", 55.00));
    items.push_back(new MenuItem(303, "Cinnamon Roll", "Pastries", 75.00));
    items.push_back(new MenuItem(304, "Cheese Danish", "Pastries", 60.00));
    
    // Meals
    items.push_back(new MenuItem(401, "Club Sandwich", "Meals", 145.00));
    items.push_back(new MenuItem(402, "Caesar Salad", "Meals", 135.00));
    items.push_back(new MenuItem(403, "Pasta Carbonara", "Meals", 165.00));
}

/**
 * @brief Display all menu items in a formatted table
 * 
 * Shows items grouped by category with a header for each category.
 * Items are displayed with their code, name, and price in a
 * nicely formatted table structure.
 */
void Menu::displayMenu() const {
    std::cout << "\n+-----------------------------------------------------------+\n";
    std::cout << "|                    MAPUA CAFE MENU                        |\n";
    std::cout << "+-----------------------------------------------------------+\n";
    
    std::string currentCategory = "";
    
    for (const MenuItem* item : items) {
        if (item->getCategory() != currentCategory) {
            currentCategory = item->getCategory();
            std::cout << "| " << std::left << std::setw(57) << currentCategory << " |\n";
            std::cout << "+-------+--------------------------+------------------------+\n";
        }
        std::cout << "| ";
        item->display();
    }
    
    std::cout << "+-------+--------------------------+------------------------+\n";
}

/**
 * @brief Search for a menu item by its code
 * @param code The code to search for
 * @return Pointer to the found MenuItem, or nullptr if not found
 */
MenuItem* Menu::findItemByCode(int code) const {
    for (MenuItem* item : items) {
        if (item->getCode() == code) {
            return item;
        }
    }
    return nullptr;
}

/**
 * @brief Check if a menu item code exists
 * @param code The code to validate
 * @return true if the code exists in the menu, false otherwise
 */
bool Menu::isValidCode(int code) const {
    return findItemByCode(code) != nullptr;
}