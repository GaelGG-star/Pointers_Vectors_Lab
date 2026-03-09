// Programmer: [Gael Garcia Guzman]
// Date:       [3/8/2026]
// Purpose:    Keep books in memory
// Inventory.h - Defines the Inventory class.
// This class manages a collection of Book objects using a vector of pointers.

#ifndef POINTERS_VECTORS_LAB_INVENTORY_H
#define POINTERS_VECTORS_LAB_INVENTORY_H

#include <vector> // For std::vector
#include "Book.h" // For the Book class definition

// Forward declaration of the Book class can be used here as well
// class Book;

class Inventory {
private:
    // A vector to store pointers to dynamically allocated Book objects.
    // Using pointers allows us to manage the lifetime of the Book objects manually.
    std::vector<Book*> books;

public:
    // Destructor
    // CRITICAL: Responsible for deallocating all Book objects pointed to by the 'books' vector.
    // This prevents memory leaks when an Inventory object is destroyed.
    ~Inventory();

    // Adds a pointer to a new Book object to the inventory.
    // The Inventory class takes ownership of the pointer.
    // @param bookPtr A pointer to a dynamically allocated Book object.
    void addBook(Book* bookPtr);

    // Displays the information for all books currently in the inventory.
    // This method is 'const' because it does not modify the state of the Inventory object.
    void displayAll() const;

    // Removes a book from the inventory at a specified index.
    // This method is responsible for deleting the Book object to free memory
    // before removing its pointer from the vector.
    // @param index The zero-based index of the book to remove.
    void removeBook(int index);
};

#endif //POINTERS_VECTORS_LAB_INVENTORY_H