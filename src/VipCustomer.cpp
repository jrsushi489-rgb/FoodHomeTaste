    /// Team Members:///
 // Seif Ahmed Mohamed Mohamed (ID: 20255014)
 // Mohamed Hassan Abdellatif (ID: 20255083)
 // Youssef Ahmed Gbr (ID: 20255002)
 // Mohamed Elsayed (ID: 20256008)
 // Marwan Abdelrahim Abdelhamid (ID: 20255064)

#include "VipCustomer.h"
#include <iostream>
using namespace std;

VipCustomer::VipCustomer() : Customer() {
    cashbackEGP = 0.0;
}

VipCustomer::VipCustomer(int id, string n, string a) : Customer(id, n, a) {
    cashbackEGP = 0.0;
}

VipCustomer::VipCustomer(const Customer& c)
    : Customer(c.getUserId(), c.getName(), c.getArea()) {
    setOrdersPlaced(c.getOrdersPlaced());
    setLoyaltyPoints(c.getLoyaltyPoints());
    setTotalSpentEGP(c.getTotalSpentEGP());
    cashbackEGP = 0.0;
}

double VipCustomer::getCashbackEGP() const {
    return cashbackEGP;
}

void VipCustomer::setCashbackEGP(double cb) {
    cashbackEGP = cb;
}

string VipCustomer::getRole() const {
    return "VIP";
}

void VipCustomer::displayInfo() const {
    cout<< "ID: " << userId<<endl;
    cout<< " Name: " << name<<endl;
    cout<< " Area: " << area<<endl;
    cout<< " Role: " << getRole()<<endl;
    cout<< " Orders: " << getOrdersPlaced()<<endl;
    cout<< " Points: " << getLoyaltyPoints()<<endl;
    cout<< " Total Spent: " << getTotalSpentEGP() << " EGP"<<endl;
    cout<< " Cashback: " << cashbackEGP << " EGP" << endl;
}

int VipCustomer::calculatePoints(double amount) const {
    int points = (amount / 10) * 2;
    return points;
}

void VipCustomer::recordOrder(double amount) {
    Customer::recordOrder(amount);
    cashbackEGP += amount * 0.02;
}
