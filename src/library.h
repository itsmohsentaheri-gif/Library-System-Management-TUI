//
// Created by mohse on 11/22/2024.
//
#include "book.h"
#ifndef LIBRARY_MANAGEMENT_LIBRARY_H
#define LIBRARY_MANAGEMENT_LIBRARY_H
class Library{
    vector<Book> books;
public:
    void addBook(Book& book){
        books.push_back(book);
    }
    void loanBook(User& user, Book& book){
        book.bLoan(user);
    }
    void returnBook(User& user, Book& book){
        book.returnB(user);
    }
    void update(Book& book, string title, string author, string publicationYear){
        book.update(title, author, publicationYear);
    }
    bool checkAvailability(Book& book){
        return book.checkAvailability();
    }
};
#endif //LIBRARY_MANAGEMENT_LIBRARY_H
