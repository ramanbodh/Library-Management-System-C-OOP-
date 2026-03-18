#ifndef LIBRARY_H
#define LIBRARY_H

#include <vector>
#include <map>
#include "models.h"

using namespace std;

class Library {
private:
    vector<Book> books;
    map<int, int> issued; // bookId -> userId

public:
    void addBook(Book b) {
        books.push_back(b);
    }

    void showBooks() {
        for (auto &b : books)
            b.display();
    }

    void issueBook(int bookId, int userId) {
        for (auto &b : books) {
            if (b.getId() == bookId && !b.isIssued()) {
                b.issue();
                issued[bookId] = userId;
                cout << "Book issued\n";
                return;
            }
        }
        cout << "Book not available\n";
    }

    void returnBook(int bookId) {
        for (auto &b : books) {
            if (b.getId() == bookId && b.isIssued()) {
                b.giveBack();
                issued.erase(bookId);
                cout << "Book returned\n";
                return;
            }
        }
    }
};

#endif