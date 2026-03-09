// Programmer: [Gael Garcia Guzman]
// Date:       [3/8/2026]
// Purpose:    Keep books in memory
// main.cpp - Entry point for the inventory management application.
// This file contains the main user interface loop for interacting with the inventory.

#include <iostream> // For input/output streams (cout, cin)
#include <string>   // For using the string class
#include <limits>   // For numeric_limits, used to clear input buffer

#include "Inventory.h" // Includes the definition of the Inventory class
#include "Book.h"      // Includes the definition of the Book class

int main() {
    // Create an Inventory object named 'store'.
    // This object will manage the collection of books.
    Inventory store;
    int choice = 0; // Variable to store the user's menu choice

    // Main application loop. Continues until the user chooses to quit (option 4).
    while (choice != 4) {
        // Display the menu options to the user.
        std::cout << "\n--- Inventory Menu ---\n";
        std::cout << "1. Add Book\n";
        std::cout << "2. Display All Books\n";
        std::cout << "3. Remove Book\n";
        std::cout << "4. Quit\n";
        std::cout << "Enter your choice: ";
        std::cin >> choice;

        // After reading a number with `cin >>`, the newline character is left in the buffer.
        // This `ignore()` call clears the buffer to prevent issues with subsequent `getline()` calls.
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

        // Process the user's choice.
        if (choice == 1) {
            // --- Add a new book ---
            std::string title, author;
            double price;

            // Prompt for and read the book's title.
            std::cout << "Enter book title: ";
            std::getline(std::cin, title);

            // Prompt for and read the book's author.
            std::cout << "Enter book author: ";
            std::getline(std::cin, author);

            // Prompt for and read the book's price.
            std::cout << "Enter book price: ";
            std::cin >> price;
            // Clear the input buffer again after reading the price.
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

            // Dynamically allocate a new Book object on the heap using the user's input.
            // 'newBook' is a pointer to this new object.
            Book* newBook = new Book(title, author, price);

            // Add the pointer to the new book to the inventory.
            store.addBook(newBook);
            std::cout << "Book added successfully!\n";

        } else if (choice == 2) {
            // --- Display all books ---
            std::cout << "\n--- All Books in Inventory ---\n";
            store.displayAll();

        } else if (choice == 3) {
            // --- Remove a book ---
            int index_to_remove;
            std::cout << "Enter the index of the book to remove: ";
            std::cin >> index_to_remove;

            // Call the removeBook method to deallocate and remove the book.
            store.removeBook(index_to_remove);
            std::cout << "Book removed successfully!\n";
        }
    }

    // This message is displayed when the loop terminates.
    std::cout << "Exiting program. Goodbye!\n";

    // When main() ends, the 'store' object goes out of scope.
    // Its destructor (~Inventory) is automatically called, which cleans up
    // all dynamically allocated Book objects, preventing memory leaks.
    return 0;
}