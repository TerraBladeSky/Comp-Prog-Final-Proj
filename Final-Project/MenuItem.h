#ifndef MENUITEM_H
#define MENUITEM_H

#include <string>

/**
 * @class MenuItem
 * @brief Represents a single item in the cafe menu
 * 
 * This class encapsulates all the information about a menu item,
 * including its code, name, category, and price.
 */
class MenuItem {
private:
    int code;           // Unique identifier for the menu item
    std::string name;   // Name of the menu item
    std::string category; // Category (e.g., Beverages, Pastries)
    double price;       // Price of the item in PHP

public:
    /**
     * @brief Constructs a new MenuItem with the given parameters
     * @param c The unique code for the menu item
     * @param n The name of the menu item
     * @param cat The category the item belongs to
     * @param p The price of the item
     */
    MenuItem(int c, const std::string& n, const std::string& cat, double p);
    
    // Getter methods
    /**
     * @brief Get the item's unique code
     * @return The item code
     */
    int getCode() const;

    /**
     * @brief Get the item's name
     * @return The name of the item
     */
    std::string getName() const;

    /**
     * @brief Get the item's category
     * @return The category of the item
     */
    std::string getCategory() const;

    /**
     * @brief Get the item's price
     * @return The price of the item in PHP
     */
    double getPrice() const;
    
    /**
     * @brief Displays the menu item in a formatted way
     * Shows the item's code, name, and price in a tabulated format
     */
    void display() const;
};

#endif