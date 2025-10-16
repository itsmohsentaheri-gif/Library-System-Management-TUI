//
// Created by mohse on 11/22/2024.
//
#include "user.h"
#ifndef LIBRARY_MANAGEMENT_BOOK_H
#define LIBRARY_MANAGEMENT_BOOK_H

class Book{
    string title;
    string author;
    string publicationYear;
    string genre;
    bool availability;
    vector<User> reservedUsers;
public:
    Book(string title, string author,string genre, string publicationYear): title(title), author(author), publicationYear(publicationYear), genre(genre), availability(true){}
    void update(string title, string author, string publicationYear) {
        this->title = title;
        this->author = author;
        this->publicationYear = publicationYear;
    }
    void bLoan(User& user) {
        this->availability = false;
        user.uLoan(this);
        user.unReserve(this);
    };
    void returnB(User& user){
        this->availability = true;
        string notif = "The book with title: ";
        notif += this->title;
        notif += "author: ";
        notif += this->author;
        notif += "publicationYear: ";
        notif += this->publicationYear;
        notif += "is available now!";
        for(auto c:reservedUsers) {
            c.addNotif(notif);
        }
        user.returnB(this);
    }
    bool operator==(const Book& other){
        if(this->title == other.title && this->author == other.author && this->genre == other.genre && this->publicationYear == other.publicationYear)
            return true;
        return false;
    }
    bool checkAvailability(){
        return availability;
    }
};

#endif //LIBRARY_MANAGEMENT_BOOK_H
