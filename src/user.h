//
// Created by mohse on 11/22/2024.
//
#include "iostream"
#include "vector"
#include "cstring"
#include "book.h"
using namespace std;
#ifndef LIBRARY_MANAGEMENT_USERS_H
#define LIBRARY_MANAGEMENT_USERS_H

class User{
    string name;
    string lname;
    vector<Book> reservedBooks;
    vector<string> notif;
    vector<Book> loans;
public:
    void addNotif(string notification){
        this->notif.push_back(notification);
    }
    void uLoan(Book& book){
        this->loans.push_back(book);
    }
    void unReserve(Book& book) {
        for(size_t i = 0; i < reservedBooks.size(); ++i){
            if(reservedBooks[i] == book){
                reservedBooks.erase(reservedBooks.begin()+i);
                return;
            }
        }
    }
    void returnB(Book& book) {
        for (size_t i = 0; i < loans.size(); ++i) {
            if (loans[i] == book) {
                loans.erase(loans.begin() + i);
                return;
            }
        }
    }
};

#endif //LIBRARY_MANAGEMENT_USERS_H
