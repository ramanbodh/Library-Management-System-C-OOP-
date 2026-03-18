#define USER_H

#include <string>
using namespace std;

class User {
protected:
    int userId;
    string name;

public:
    User(int id, string name);
    virtual void displayRole() = 0; // pure virtual

    int getId() const;
    string getName() const;
};
