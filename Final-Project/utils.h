#ifndef UTILS_H
#define UTILS_H

#include <string>

/**
 * @namespace Utils
 * @brief Utility functions for the Mapua Cafe application
 * 
 * This namespace contains various helper functions for input validation,
 * screen management, and display formatting used throughout the application.
 */
namespace Utils {
    // Input validation functions
    /**
     * @brief Get an integer input from the user
     * @param prompt The message to display when asking for input
     * @return The validated integer input
     * @throws std::invalid_argument if input is not a valid integer
     */
    int getIntInput(const std::string& prompt);

    /**
     * @brief Get a positive integer input from the user
     * @param prompt The message to display when asking for input
     * @return The validated positive integer
     * @throws std::invalid_argument if input is not a positive integer
     */
    int getPositiveInt(const std::string& prompt);
    
    // Screen management functions
    /**
     * @brief Clear the console screen
     * Cross-platform implementation for Windows and Unix-like systems
     */
    void clearScreen();

    /**
     * @brief Pause execution until user presses Enter
     */
    void pause();
    
    // Display utility functions
    /**
     * @brief Display the application header with ASCII art
     * Shows the Mapua Cafe logo and welcome message
     */
    void displayHeader();

    /**
     * @brief Display the main menu options
     * Shows all available actions the user can take
     */
    void displayMainMenu();
}

#endif