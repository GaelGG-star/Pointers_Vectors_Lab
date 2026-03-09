//
// Created by Gaelg on 3/8/2026.
//

#include "Inventory.h"
#include "Book.h"
#include <vector>
#include <iostream>

Inventory::~Inventory() {
    for (auto bookPtr : books) {
        delete bookPtr;
    }
}

void Inventory::addBook(Book* bookPtr) {
    books.push_back(bookPtr);
}

void Inventory::displayAll() const {
    for (const auto& bookPtr : books) {
        bookPtr->displayInfo();
        std::cout << std::endl;
    }
}

void Inventory::removeBook(int index) {
    if (index >= 0 && index < books.size()) {
        delete books[index];
        books.erase(books.begin() + index);
    }
}