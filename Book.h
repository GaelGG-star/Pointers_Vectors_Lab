// Programmer: [Gael Garcia Guzman]
// Date:       [3/8/2026]
// Purpose:    Keep books in memory
// Book.h - Defines the Book class.
// This class represents a single book with a title, author, and price.

#ifndef POINTERS_VECTORS_LAB_BOOK_H
#define POINTERS_VECTORS_LAB_BOOK_H

#include <string>   // For std::string
#include <iostream> // For std::cout, std::endl

class Book {
private:
    // Member variables to store the book's properties.
    std::string title;
    std::string author;
    double price;

public:
    // Constructor to initialize a Book object.
    // Uses a member initializer list for efficiency.
    // @param bookTitle The title of the book.
    // @param bookAuthor The author of the book.
    // @param bookPrice The price of the book.
    Book(const std::string& bookTitle, const std::string& bookAuthor, double bookPrice)
        : title(bookTitle), author(bookAuthor), price(bookPrice) {}

    // --- Getter Methods ---
    // These 'const' methods provide read-only access to the private member variables.

    // Returns the title of the book.
    std::string getTitle() const { return title; }

    // Returns the author of the book.
    std::string getAuthor() const { return author; }

    // Returns the price of the book.
    double getPrice() const { return price; }

    // --- Display Method ---

    // Prints the book's details to the console.
    // This method is 'const' because it does not change the object's state.
    void displayInfo() const {
        std::cout << "Title: " << title << std::endl;
        std::cout << "Author: " << author << std::endl;
        std::cout << "Price: $" << price << std::endl;
    }
};

#endif //POINTERS_VECTORS_LAB_BOOK_H