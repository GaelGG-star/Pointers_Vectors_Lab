//
// Created by Gaelg on 3/8/2026.
//

#ifndef POINTERS_VECTORS_LAB_BOOK_H
#define POINTERS_VECTORS_LAB_BOOK_H

#include <string>
#include <iostream>

class Book {
private:
    std::string title;
    std::string author;
    double price;
public:
    Book(const std::string& bookTitle, const std::string& bookAuthor, double bookPrice)
        : title(bookTitle), author(bookAuthor), price(bookPrice) {}

    std::string getTitle() const { return title; }
    std::string getAuthor() const { return author; }
    double getPrice() const { return price; }

    void displayInfo() const {
        std::cout << "Title: " << title << std::endl;
        std::cout << "Author: " << author << std::endl;
        std::cout << "Price: $" << price << std::endl;
    }
};


#endif //POINTERS_VECTORS_LAB_BOOK_H