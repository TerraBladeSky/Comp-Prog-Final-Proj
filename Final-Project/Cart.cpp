#include "Cart.h"
#include <iostream>
#include <iomanip>

/**
 * @file Cart.cpp
 * @brief Implementation of the Cart class
 * 
 * This file contains the implementation of the Cart class methods,
 * which manage the shopping cart functionality including adding/removing
 * items, calculating totals, and processing checkout.
 */

/**
 * @brief Default constructor for Cart
 * Initializes an empty cart
 */
Cart::Cart() {}

/**
 * @brief Destructor that cleans up dynamically allocated memory
 * Calls clear() to properly delete all cart items
 */
Cart::~Cart() {
    clear();
}

/**
 * @brief Add a menu item to the cart with specified quantity
 * 
 * If the item already exists in the cart, the quantity is added
 * to the existing amount. Otherwise, a new cart item is created.
 * 
 * @throws std::invalid_argument if quantity is <= 0
 */
void Cart::addItem(MenuItem* menuItem, int quantity) {
    if (quantity <= 0) {
        throw std::invalid_argument("Quantity must be positive!");
    }
    
    // Check if item already exists in cart
    for (CartItem* cartItem : items) {
        if (cartItem->getItem()->getCode() == menuItem->getCode()) {
            cartItem->addQuantity(quantity);
            std::cout << "\n[OK] Added " << quantity << "x " << menuItem->getName() 
                      << " to cart.\n";
            return;
        }
    }
    
    // Add new item to cart
    items.push_back(new CartItem(menuItem, quantity));
    std::cout << "\n[OK] Added " << quantity << "x " << menuItem->getName() 
              << " to cart.\n";
}

void Cart::removeItem(int code) {
    if (isEmpty()) {
        throw EmptyCartException();
    }
    
    for (auto it = items.begin(); it != items.end(); ++it) {
        if ((*it)->getItem()->getCode() == code) {
            std::cout << "\n[OK] Removed " << (*it)->getItem()->getName() 
                      << " from cart.\n";
            delete *it;
            items.erase(it);
            return;
        }
    }
    
    throw ItemNotFoundException();
}

void Cart::viewCart() const {
    if (isEmpty()) {
        std::cout << "\n+------------------------------------------------------------+\n";
        std::cout << "|                      YOUR CART                             |\n";
        std::cout << "+------------------------------------------------------------+\n";
        std::cout << "|  Your cart is empty. Add some items to get started!       |\n";
        std::cout << "+------------------------------------------------------------+\n";
        return;
    }
    
    std::cout << "\n+------------------------------------------------------------------------+\n";
    std::cout << "|                           YOUR CART                                    |\n";
    std::cout << "+----+--------+-------------------------+------+----------+---------------+\n";
    std::cout << "| #  | Code   | Item                    | Qty  |  Price   |   Subtotal    |\n";
    std::cout << "+----+--------+-------------------------+------+----------+---------------+\n";
    
    int itemNumber = 1;
    for (const CartItem* item : items) {
        std::cout << "| " << std::setw(2) << itemNumber++ << " | ";
        item->display();
    }
    
    std::cout << "+----+--------+-------------------------+------+----------+---------------+\n";
    std::cout << "| TOTAL:                                                   PHP" 
              << std::fixed << std::setprecision(2) << std::setw(9) 
              << std::right << getTotal() << " |\n";
    std::cout << "+------------------------------------------------------------------------+\n";
}

double Cart::getTotal() const {
    double total = 0.0;
    for (const CartItem* item : items) {
        total += item->getSubtotal();
    }
    return total;
}

bool Cart::isEmpty() const {
    return items.empty();
}

void Cart::clear() {
    for (CartItem* item : items) {
        delete item;
    }
    items.clear();
}

/**
 * @brief Process the checkout operation
 * 
 * Generates and displays a receipt with all ordered items,
 * their quantities, prices, and the total amount.
 * After successful checkout, the cart is cleared.
 * 
 * @throws EmptyCartException if attempting to checkout with an empty cart
 */
void Cart::checkout() {
    if (isEmpty()) {
        throw EmptyCartException();
    }
    
    // Display receipt header
    std::cout << "\n+--------------------------------------------------------------------+\n";
    std::cout << "|                          ORDER RECEIPT                             |\n";
    std::cout << "|                           MAPUA CAFE                               |\n";
    std::cout << "+-------------------------+------+----------+-------------------------+\n";
    std::cout << "| Item                    | Qty  |  Price   |      Subtotal           |\n";
    std::cout << "+-------------------------+------+----------+-------------------------+\n";
    
    for (const CartItem* item : items) {
        std::cout << "| ";
        item->display();
    }
    
    double total = getTotal();
    
    std::cout << "+-------------------------+------+----------+-------------------------+\n";
    std::cout << "| Subtotal:                                         PHP" 
              << std::fixed << std::setprecision(2) << std::setw(9) 
              << std::right << total << "         |\n";
    std::cout << "| Tax (0%):                                         PHP" 
              << std::setw(9) << 0.00 << "         |\n";
    std::cout << "+--------------------------------------------------------------------+\n";
    std::cout << "| TOTAL:                                            PHP" 
              << std::setw(9) << total << "         |\n";
    std::cout << "+--------------------------------------------------------------------+\n";
    std::cout << "|              Thank you for dining at Mapua Cafe!                   |\n";
    std::cout << "|                    Please come again!                              |\n";
    std::cout << "+--------------------------------------------------------------------+\n";
    
    clear();
}

// New method to remove by item number
void Cart::removeItemByNumber(int itemNumber) {
    if (isEmpty()) {
        throw EmptyCartException();
    }
    
    if (itemNumber < 1 || itemNumber > static_cast<int>(items.size())) {
        throw std::out_of_range("Invalid item number!");
    }
    
    auto it = items.begin() + (itemNumber - 1);
    std::cout << "\n[OK] Removed " << (*it)->getItem()->getName() 
              << " from cart.\n";
    delete *it;
    items.erase(it);
}