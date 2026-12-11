    /// Team Members:///
 // Seif Ahmed Mohamed Mohamed (ID: 20255014)
 // Mohamed Hassan Abdellatif (ID: 20255083)
 // Youssef Ahmed Gbr (ID: 20255002)
 // Mohamed Elsayed (ID: 20256008)
 // Marwan Abdelrahim Abdelhamid (ID: 20255064)

#ifndef USER_H
#define USER_H

#include <string>
using namespace std;

class User {
protected:
    int userId;
    string name;
    string area;
    static int totalUsers;

public:
    User();
    User(int id, string n, string a);
    virtual ~User();

    int getUserId() const;
    string getName() const;
    string getArea() const;

    void setUserId(int id);
    void setName(string n);
    void setArea(string a);

    static int getTotalUsers();

    virtual void displayInfo() const = 0;
    virtual string getRole() const = 0;
};

#endif
