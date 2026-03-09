#include <iostream>
#include <string>
#include <limits>
#include "Inventory.h"
#include "Book.h"

int main() {
    Inventory store;

    std::string title;
    std::string author;
    double price;

    std::cout << "Enter book title: ";
    std::getline(std::cin, title);

    std::cout << "Enter book author: ";
    std::getline(std::cin, author);

    std::cout << "Enter book price: ";
    std::cin >> price;
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

    Book* newBook = new Book(title, author, price);
    store.addBook(newBook);

    std::cout << "\n--- All Books in Inventory ---\n";
    store.displayAll();

    int index_to_remove;
    std::cout << "\nEnter the index of the book to remove: ";
    std::cin >> index_to_remove;
    store.removeBook(index_to_remove);

    std::cout << "\n--- All Books in Inventory (After Removal) ---\n";
    store.displayAll();

    return 0;
}