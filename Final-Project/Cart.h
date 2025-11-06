#ifndef CART_H
#define CART_H

#include "CartItem.h"
#include "MenuItem.h"
#include <vector>
#include <stdexcept>

/**
 * @class EmptyCartException
 * @brief Exception thrown when attempting operations on an empty cart
 * 
 * This exception is thrown when trying to perform operations like
 * checkout or remove items from an empty cart.
 */
class EmptyCartException : public std::runtime_error {
public:
    EmptyCartException() : std::runtime_error("Cart is empty!") {}
};

/**
 * @class ItemNotFoundException
 * @brief Exception thrown when an item cannot be found in the cart
 * 
 * This exception is thrown when attempting to remove or modify an
 * item that doesn't exist in the cart.
 */
class ItemNotFoundException : public std::runtime_error {
public:
    ItemNotFoundException() : std::runtime_error("Item not found in cart!") {}
};

/**
 * @class Cart
 * @brief Manages the shopping cart for the ordering system
 * 
 * This class handles all cart operations including adding/removing items,
 * viewing the cart contents, and processing checkout. It uses dynamic
 * memory allocation to store cart items.
 */
class Cart {
private:
    std::vector<CartItem*> items;  // Dynamic array of cart items

public:
    /**
     * @brief Default constructor for Cart
     */
    Cart();

    /**
     * @brief Destructor that properly cleans up dynamically allocated memory
     */
    ~Cart();
    
    // Cart operations
    /**
     * @brief Add an item to the cart
     * @param menuItem Pointer to the menu item to add
     * @param quantity Quantity of the item to add
     * @throws std::invalid_argument if quantity is <= 0
     */
    void addItem(MenuItem* menuItem, int quantity);

    /**
     * @brief Remove an item from the cart by its menu code
     * @param code The code of the item to remove
     * @throws EmptyCartException if cart is empty
     * @throws ItemNotFoundException if item not found
     */
    void removeItem(int code);

    /**
     * @brief Remove an item from the cart by its position in the cart
     * @param itemNumber The position number of the item in the cart
     * @throws EmptyCartException if cart is empty
     * @throws std::out_of_range if itemNumber is invalid
     */
    void removeItemByNumber(int itemNumber);

    /**
     * @brief Display the current contents of the cart
     * Shows all items, quantities, and the total amount
     */
    void viewCart() const;

    /**
     * @brief Calculate the total amount for all items in the cart
     * @return The total amount in PHP
     */
    double getTotal() const;

    /**
     * @brief Check if the cart is empty
     * @return true if cart is empty, false otherwise
     */
    bool isEmpty() const;

    /**
     * @brief Remove all items from the cart
     */
    void clear();
    
    /**
     * @brief Process the checkout operation
     * Displays the final receipt and clears the cart
     * @throws EmptyCartException if cart is empty
     */
    void checkout();
};

#endif