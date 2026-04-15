#ifndef BOOK_H
#define BOOK_H

#include <iostream>
using namespace std;

class Book {
private:
    string title, author, ISBN;

public:
    Book(string t, string a, string i);

    string getTitle();
    string getAuthor();
    string getISBN();
};

#endif
