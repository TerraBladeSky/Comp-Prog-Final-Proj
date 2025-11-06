#ifndef MENU_H
#define MENU_H

#include "MenuItem.h"
#include <vector>

/**
 * @class Menu
 * @brief Manages the cafe's menu items
 * 
 * This class handles the creation and management of all menu items,
 * including their display and lookup operations. It uses dynamic
 * memory allocation to store menu items.
 */
class Menu {
private:
    std::vector<MenuItem*> items;  // Dynamic array of menu items
    
    /**
     * @brief Initialize the menu with predefined items
     * Called by the constructor to populate the menu
     */
    void initializeMenu();

public:
    /**
     * @brief Constructor that initializes the menu with items
     */
    Menu();

    /**
     * @brief Destructor that properly cleans up dynamically allocated items
     */
    ~Menu();
    
    /**
     * @brief Display all menu items organized by category
     * Shows item codes, names, and prices in a formatted table
     */
    void displayMenu() const;

    /**
     * @brief Find a menu item by its code
     * @param code The code to search for
     * @return Pointer to the found item, or nullptr if not found
     */
    MenuItem* findItemByCode(int code) const;

    /**
     * @brief Check if a menu item code is valid
     * @param code The code to validate
     * @return true if the code exists in the menu, false otherwise
     */
    bool isValidCode(int code) const;
};

#endif