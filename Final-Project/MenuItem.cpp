#include "MenuItem.h"
#include <iostream>
#include <iomanip>

/**
 * @file MenuItem.cpp
 * @brief Implementation of the MenuItem class
 * 
 * This file contains the implementation of methods for the MenuItem class,
 * which represents individual items available in the cafe menu.
 */

/**
 * @brief Constructor implementation using member initializer list
 * Initializes all member variables with the provided values
 */
MenuItem::MenuItem(int c, const std::string& n, const std::string& cat, double p) 
    : code(c), name(n), category(cat), price(p) {}

int MenuItem::getCode() const {
    return code;
}

std::string MenuItem::getName() const {
    return name;
}

std::string MenuItem::getCategory() const {
    return category;
}

double MenuItem::getPrice() const {
    return price;
}

/**
 * @brief Formats and displays the menu item information
 * 
 * Outputs the item's details in a tabulated format with proper alignment
 * and currency formatting. Uses iomanip for precise control over output
 * formatting and alignment.
 */
void MenuItem::display() const {
    std::cout << std::setw(6) << code << " | "          // Display item code
              << std::left << std::setw(25) << name      // Left-aligned name
              << " | PHP" << std::fixed << std::setprecision(2) 
              << std::setw(6) << std::right << price     // Right-aligned price with 2 decimal places
              << " |" << std::endl;
}