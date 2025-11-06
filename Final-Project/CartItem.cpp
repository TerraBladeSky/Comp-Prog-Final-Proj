#include "CartItem.h"
#include <iostream>
#include <iomanip>

/**
 * @file CartItem.cpp
 * @brief Implementation of the CartItem class
 * 
 * This file contains the implementation of the CartItem class methods,
 * which handle items that have been added to the shopping cart.
 */

/**
 * @brief Constructor that initializes a cart item with a menu item and quantity
 * Uses member initializer list for efficient initialization
 */
CartItem::CartItem(MenuItem* menuItem, int qty) 
    : item(menuItem), quantity(qty) {}

MenuItem* CartItem::getItem() const {
    return item;
}

int CartItem::getQuantity() const {
    return quantity;
}

double CartItem::getSubtotal() const {
    return item->getPrice() * quantity;
}

void CartItem::setQuantity(int qty) {
    quantity = qty;
}

void CartItem::addQuantity(int qty) {
    quantity += qty;
}

/**
 * @brief Display the cart item in a formatted table row
 * 
 * Outputs all item details including code, name, quantity, unit price,
 * and subtotal in a properly aligned table format. Uses iomanip for
 * precise control over output formatting.
 */
void CartItem::display() const {
    std::cout << std::setw(6) << item->getCode() << " | "         // Item code
              << std::left << std::setw(25) << item->getName()     // Item name
              << "| x" << std::setw(3) << quantity                 // Quantity
              << " | PHP" << std::fixed << std::setprecision(2)    // Unit price
              << std::setw(5) << std::right << item->getPrice()
              << " | PHP" << std::setw(6) << getSubtotal() << " |" // Subtotal
              << std::endl;
}