#include "User.h"
using namespace std;

int User::totalUsers = 0;

User::User() {
    userId = 0;
    name = "";
    area = "";
    totalUsers++;
}

User::User(int id, string n, string a) {
    userId = id;
    name = n;
    area = a;
    totalUsers++;
}

User::~User() {
}

int User::getUserId() const {
    return userId;
}

string User::getName() const {
    return name;
}

string User::getArea() const {
    return area;
}

void User::setUserId(int id) {
    userId = id;
}

void User::setName(string n) {
    name = n;
}

void User::setArea(string a) {
    area = a;
}

int User::getTotalUsers() {
    return totalUsers;
}
