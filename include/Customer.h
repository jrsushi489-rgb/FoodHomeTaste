#ifndef CUSTOMER_H
#define CUSTOMER_H


class Customer{
    #ifndef CUSTOMER_H
#define CUSTOMER_H

#include "User.h"
#include <string>
using namespace std;

class Customer : public User {
private:
    int ordersPlaced;
    int loyaltyPoints;
    double totalSpentEGP;

public:
    Customer();
    Customer(int id, string n, string a);

    int getOrdersPlaced() const;
    int getLoyaltyPoints() const;
    double getTotalSpentEGP() const;

    void setOrdersPlaced(int orders);
    void setLoyaltyPoints(int points);
    void setTotalSpentEGP(double spent);

    string getRole() const override;
    void displayInfo() const override;

    virtual int calculatePoints(double amount) const;
    virtual void recordOrder(double amount);
    double getAverageSpend() const;
};

#endif

};

#endif // CUSTOMER_H
