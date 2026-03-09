//
// Created by Gaelg on 3/8/2026.
//

#ifndef POINTERS_VECTORS_LAB_INVENTORY_H
#define POINTERS_VECTORS_LAB_INVENTORY_H

#include <vector>
#include "Book.h"

class Inventory {
private:
    std::vector<Book*> books;
public:
    ~Inventory();
    void addBook(Book* bookPtr);
    void displayAll() const;
    void removeBook(int index);
};


#endif //POINTERS_VECTORS_LAB_INVENTORY_H