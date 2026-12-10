#ifndef USER_H
#define USER_H

#include <string>
using namespace std;

class User{
protected:
    int userId;
    string name;
    string area;
private:
    static int totalUsers;



public:
    User();
    User(int id, string Name, string Area);
    virtual ~User();

    virtual void displayInfo() const = 0;
    virtual string getRole() const = 0;

    int getuserId const;
    string getname const;
    string getarea const;

    void setUserId(int id);
    void setName(string n);
    void setArea(string a);

    static int gettotalUsers();


};

#endif
