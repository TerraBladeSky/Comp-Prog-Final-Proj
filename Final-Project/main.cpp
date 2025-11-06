#include "Menu.h"
#include "Cart.h"
#include "utils.h"
#include <iostream>
#include <stdexcept>

/**
 * @brief Mapua Cafe Ordering System
 * @author Samuel Dela Cruz
 * 
 * This program implements a console-based ordering system for Mapua Cafe.
 * It allows customers to view the menu, add/remove items from their cart,
 * and process their order through checkout. The system demonstrates the use
 * of classes, dynamic memory allocation, exception handling, and input validation.
 */

/**
 * @brief Handle the process of adding an item to the cart
 * @param menu Reference to the cafe menu
 * @param cart Reference to the customer's cart
 * 
 * Displays the menu, prompts for item code and quantity,
 * validates the input, and adds the item to the cart.
 */
void handleAddOrder(Menu& menu, Cart& cart) {
    menu.displayMenu();
    
    try {
        int code = Utils::getIntInput("\nEnter item code: ");
        
        if (!menu.isValidCode(code)) {
            std::cout << "\n[ERROR] Invalid item code! Please try again.\n";
            Utils::pause();
            return;
        }
        
        int quantity = Utils::getPositiveInt("Enter quantity: ");
        
        MenuItem* item = menu.findItemByCode(code);
        cart.addItem(item, quantity);
        
    } catch (const std::invalid_argument& e) {
        std::cout << "\n[ERROR] " << e.what() << "\n";
    } catch (const std::exception& e) {
        std::cout << "\n[ERROR] An error occurred: " << e.what() << "\n";
    }
    
    Utils::pause();
}

/**
 * @brief Handle the process of removing an item from the cart
 * @param cart Reference to the customer's cart
 * 
 * Displays the cart contents and prompts for the item number to remove.
 * Handles various exceptions that might occur during removal.
 */
void handleRemoveOrder(Cart& cart) {
    cart.viewCart();
    
    if (cart.isEmpty()) {
        Utils::pause();
        return;
    }
    
    try {
        int itemNumber = Utils::getIntInput("\nEnter item number (#) to remove: ");
        cart.removeItemByNumber(itemNumber);
    } catch (const EmptyCartException& e) {
        std::cout << "\n[ERROR] " << e.what() << "\n";
    } catch (const ItemNotFoundException& e) {
        std::cout << "\n[ERROR] " << e.what() << "\n";
    } catch (const std::out_of_range& e) {
        std::cout << "\n[ERROR] " << e.what() << "\n";
    } catch (const std::exception& e) {
        std::cout << "\n[ERROR] An error occurred: " << e.what() << "\n";
    }
    
    Utils::pause();
}

/**
 * @brief Display the current contents of the cart
 * @param cart Reference to the customer's cart
 */
void handleViewCart(Cart& cart) {
    cart.viewCart();
    Utils::pause();
}

/**
 * @brief Process the checkout operation
 * @param cart Reference to the customer's cart
 * 
 * Handles the checkout process, displays the receipt,
 * and handles any exceptions that might occur.
 */
void handleCheckout(Cart& cart) {
    try {
        cart.checkout();
        std::cout << "\n[OK] Order completed successfully!\n";
    } catch (const EmptyCartException& e) {
        std::cout << "\n[ERROR] " << e.what() << " Add items before checking out.\n";
    } catch (const std::exception& e) {
        std::cout << "\n[ERROR] Checkout failed: " << e.what() << "\n";
    }
    
    Utils::pause();
}

/**
 * @brief Main entry point of the Mapua Cafe Ordering System
 * @return 0 on successful execution
 * 
 * Initializes the menu and cart objects, displays the welcome screen,
 * and runs the main program loop that handles user interactions.
 * The program continues until the user chooses to exit.
 */
int main() {
    // Initialize core components
    Menu menu;  // Creates the cafe menu with all available items
    Cart cart;  // Creates an empty shopping cart
    int choice;
    
    // Display welcome screen
    Utils::clearScreen();
    Utils::displayHeader();
    Utils::pause();
    
    do {
        Utils::clearScreen();
        Utils::displayMainMenu();
        
        choice = Utils::getIntInput("\nChoose an option: ");
        
        switch (choice) {
            case 1:
                handleAddOrder(menu, cart);
                break;
            case 2:
                handleRemoveOrder(cart);
                break;
            case 3:
                handleViewCart(cart);
                break;
            case 4:
                handleCheckout(cart);
                break;
            case 5:
                std::cout << "\n+---------------------------------------------+\n";
                std::cout << "|  Thank you for visiting Mapua Cafe!         |\n";
                std::cout << "|  Have a great day!                          |\n";
                std::cout << "+---------------------------------------------+\n\n";
                break;
            default:
                std::cout << "\n[ERROR] Invalid choice! Please select 1-5.\n";
                Utils::pause();
        }
        
    } while (choice != 5);
    
    return 0;
}