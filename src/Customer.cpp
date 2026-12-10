#include "Customer.h"
#include <iostream>
using namespace std;

Customer::Customer() : User() {
    ordersPlaced = 0;
    loyaltyPoints = 0;
    totalSpentEGP = 0.0;
}

Customer::Customer(int id, string n, string a) : User(id, n, a) {
    ordersPlaced = 0;
    loyaltyPoints = 0;
    totalSpentEGP = 0.0;
}

int Customer::getOrdersPlaced() const {
    return ordersPlaced;
}

int Customer::getLoyaltyPoints() const {
    return loyaltyPoints;
}

double Customer::getTotalSpentEGP() const {
    return totalSpentEGP;
}

void Customer::setOrdersPlaced(int orders) {
    ordersPlaced = orders;
}

void Customer::setLoyaltyPoints(int points) {
    loyaltyPoints = points;
}

void Customer::setTotalSpentEGP(double spent) {
    totalSpentEGP = spent;
}

string Customer::getRole() const {
    return "Customer";
}

void Customer::displayInfo() const {
    cout << " ID : " << userId<<endl;
         << " Name : " << name<<endl;
         << " Area : " << area<<endl;
         << " Role : " << getRole()<<endl;
         << " Orders : " << ordersPlaced<<endl;
         << " Points : " << loyaltyPoints<<endl;
         << " Total Spent : " << totalSpentEGP << " EGP" << endl;
}

int Customer::calculatePoints(double amount) const {
    int points = amount / 10;
    return points
}

void Customer::recordOrder(double amount) {
    totalSpentEGP += amount;
    ordersPlaced++;
    loyaltyPoints += calculatePoints(amount);
}

double Customer::getAverageSpend() const {
    if (ordersPlaced == 0) {
        return 0.0;
    }
    else {
        return totalSpentEGP / ordersPlaced;
    }
