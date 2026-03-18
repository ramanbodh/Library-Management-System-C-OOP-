#ifndef MODELS_H
#define MODELS_H

#include <iostream>
using namespace std;

class Book {
private:
    int id;
    string title;
    string author;
    bool issued;

public:
    Book(int id, string t, string a)
        : id(id), title(t), author(a), issued(false) {}

    int getId() { return id; }
    string getTitle() { return title; }
    bool isIssued() { return issued; }

    void issue() { issued = true; }
    void giveBack() { issued = false; }

    void display() {
        cout << id << " | " << title << " | " << author
             << " | " << (issued ? "Issued" : "Available") << endl;
    }
};

class User {
protected:
    int id;
    string name;

public:
    User(int id, string name) : id(id), name(name) {}
    virtual void role() = 0;
};

class Student : public User {
public:
    Student(int id, string name) : User(id, name) {}
    void role() override {
        cout << "Student\n";
    }
};

#endif