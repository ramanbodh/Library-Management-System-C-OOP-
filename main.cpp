#include "library.h"
#include <iostream>
using namespace std;

// pass library by reference ✅
void Window(int i, Library &lib){

    switch (i)
    {
    case 1:
        lib.showBooks();

        char option;
        cout << "Book issue (y/n) -> ";
        cin >> option;

        if (option == 'y'){
            int bid, userid;

            cout << "Enter book id: ";
            cin >> bid;

            cout << "Enter user id: ";
            cin >> userid;

            lib.issueBook(bid, userid);
            lib.showBooks();
        }
        break;

    case 2: {
        int bid;
        cout << "Enter return book id: ";
        cin >> bid;

        lib.returnBook(bid);
        break;
    }

    case 3:
        cout << "Thank you for visiting\n";
        break;

    default:
        cout << "Please enter correct option\n";
        break;
    }
}

int main() {
    Library lib;

    // add books only once ✅
    lib.addBook(Book(1, "C++", "Bjarne"));
    lib.addBook(Book(2, "DSA", "CLRS"));

    int i;

    do {
        cout << "\nLibrary Menu\n";
        cout << "1. Show/Issue Books\n";
        cout << "2. Return Book\n";
        cout << "3. Exit\n";
        cout << "Enter choice: ";

        cin >> i;

        Window(i, lib);

    } while(i != 3);  // ✅ correct condition

    return 0;
}