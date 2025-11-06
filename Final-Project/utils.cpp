#include "utils.h"
#include <iostream>
#include <limits>
#include <cstdlib>

/**
 * @file utils.cpp
 * @brief Implementation of utility functions for the Mapua Cafe application
 * 
 * This file contains the implementation of various utility functions used
 * throughout the application for input handling, screen management, and
 * display formatting.
 */

namespace Utils {
    
    /**
     * @brief Implementation of integer input validation
     * 
     * Continuously prompts for input until a valid integer is entered.
     * Clears any invalid input from the input stream to prevent cascading errors.
     */
    int getIntInput(const std::string& prompt) {
        int value;
        while (true) {
            std::cout << prompt;
            if (std::cin >> value) {
                std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                return value;
            } else {
                std::cout << "Invalid input! Please enter a number.\n";
                std::cin.clear();
                std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            }
        }
    }
    
    int getPositiveInt(const std::string& prompt) {
        int value;
        while (true) {
            value = getIntInput(prompt);
            if (value > 0) {
                return value;
            }
            std::cout << "Please enter a positive number!\n";
        }
    }
    
    void clearScreen() {
        #ifdef _WIN32
            system("cls");
        #else
            system("clear");
        #endif
    }
    
    void pause() {
        std::cout << "\nPress Enter to continue...";
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        std::cin.get();
    }
    
    void displayHeader() {
        std::cout << "\n";
        std::cout << "  ===========================================================\n";
        std::cout << "  ||                                                       ||\n";
        std::cout << "  ||   M   M   AAA   PPPP   U   U   AAA                   ||\n";
        std::cout << "  ||   MM MM  A   A  P   P  U   U  A   A                  ||\n";
        std::cout << "  ||   M M M  AAAAA  PPPP   U   U  AAAAA                  ||\n";
        std::cout << "  ||   M   M  A   A  P      U   U  A   A                  ||\n";
        std::cout << "  ||   M   M  A   A  P       UUU   A   A                  ||\n";
        std::cout << "  ||                                                       ||\n";
        std::cout << "  ||    CCCC   AAA   FFFF  EEEE                           ||\n";
        std::cout << "  ||   C      A   A  F     E                              ||\n";
        std::cout << "  ||   C      AAAAA  FFF   EEE                            ||\n";
        std::cout << "  ||   C      A   A  F     E                              ||\n";
        std::cout << "  ||    CCCC  A   A  F     EEEE                           ||\n";
        std::cout << "  ||                                                       ||\n";
        std::cout << "  ||              Welcome to Mapua Cafe!                  ||\n";
        std::cout << "  ||           Your favorite campus coffee shop           ||\n";
        std::cout << "  ||                                                       ||\n";
        std::cout << "  ===========================================================\n\n";
    }
    
    void displayMainMenu() {
        std::cout << "\n+---------------------------------------------+\n";
        std::cout << "|            MAIN MENU                        |\n";
        std::cout << "+---------------------------------------------+\n";
        std::cout << "|  1. Add Order                               |\n";
        std::cout << "|  2. Remove Order                            |\n";
        std::cout << "|  3. View Cart                               |\n";
        std::cout << "|  4. Checkout                                |\n";
        std::cout << "|  5. Exit                                    |\n";
        std::cout << "+---------------------------------------------+\n";
    }
}