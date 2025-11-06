#ifndef CARTITEM_H
#define CARTITEM_H

#include "MenuItem.h"

/**
 * @class CartItem
 * @brief Represents an item in the shopping cart
 * 
 * This class combines a MenuItem with a quantity to represent
 * an item that has been added to the customer's cart.
 */
class CartItem {
private:
    MenuItem* item;     // Pointer to the menu item
    int quantity;       // Quantity of the item ordered

public:
    /**
     * @brief Constructs a new cart item
     * @param menuItem Pointer to the menu item being ordered
     * @param qty Quantity of the item being ordered
     */
    CartItem(MenuItem* menuItem, int qty);
    
    // Getter methods
    /**
     * @brief Get the menu item
     * @return Pointer to the menu item
     */
    MenuItem* getItem() const;

    /**
     * @brief Get the quantity ordered
     * @return The quantity
     */
    int getQuantity() const;

    /**
     * @brief Calculate the subtotal for this cart item
     * @return The subtotal (price * quantity)
     */
    double getSubtotal() const;
    
    // Setter methods
    /**
     * @brief Set a new quantity for the item
     * @param qty The new quantity
     */
    void setQuantity(int qty);

    /**
     * @brief Add to the current quantity
     * @param qty The quantity to add
     */
    void addQuantity(int qty);
    
    /**
     * @brief Display the cart item details in a formatted way
     * Shows the item code, name, quantity, unit price, and subtotal
     */
    void display() const;
};

#endif