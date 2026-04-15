#include "Book.h"

int main() {
    Book b("OOP", "Ali", "12345");

    cout << b.getTitle() << endl;
    cout << b.getAuthor() << endl;
    cout << b.getISBN() << endl;

    return 0;
}
