// Programmer: [Gael Garcia Guzman]
// Date:       [3/8/2026]
// Purpose:    Keep books in memory
// Inventory.cpp - Implements the methods of the Inventory class.

#include "Inventory.h" // The header for this implementation file
#include "Book.h"      // For the Book class, used in method implementations
#include <iostream>    // For std::cout and std::endl

// Destructor implementation.
// This is automatically called when an Inventory object goes out of scope.
Inventory::~Inventory() {
    // Loop through each book pointer in the 'books' vector.
    std::cout << "Inventory destructor called. Deallocating books...\n";
    for (Book* bookPtr : books) {
        // 'delete' deallocates the memory for the Book object that the pointer points to.
        // This is crucial to prevent memory leaks.
        delete bookPtr;
    }
    // The vector 'books' itself is a member variable and will be automatically destroyed.
}

// Adds a new book pointer to the 'books' vector.
void Inventory::addBook(Book* bookPtr) {
    // push_back adds the pointer to the end of the vector.
    books.push_back(bookPtr);
}

// Displays information for all books in the inventory.
void Inventory::displayAll() const {
    // Use a range-based for loop to iterate through the vector of book pointers.
    // 'bookPtr' will hold the pointer to each book in sequence.
    for (const Book* bookPtr : books) {
        // Call the displayInfo() method on the Book object being pointed to.
        bookPtr->displayInfo();
        std::cout << std::endl; // Add a blank line for better readability
    }
}

// Removes a book from the inventory at a specific index.
void Inventory::removeBook(int index) {
    // First, check if the provided index is valid (within the bounds of the vector).
    if (index >= 0 && index < books.size()) {
        // If the index is valid, first delete the Book object to free its memory.
        delete books[index];

        // Then, remove the pointer from the vector.
        // 'books.begin() + index' creates an iterator pointing to the element to be erased.
        books.erase(books.begin() + index);
    } else {
        // If the index is out of bounds, inform the user.
        std::cout << "Error: Invalid index. Cannot remove book.\n";
    }
}