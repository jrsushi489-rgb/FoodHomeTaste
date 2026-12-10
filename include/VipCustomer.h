#ifndef VIPCUSTOMER_H
#define VIPCUSTOMER_H

#include "Customer.h"
#include <string>
using namespace std;

class VipCustomer : public Customer {
private:
    double cashbackEGP;

public:
    VipCustomer();
    VipCustomer(int id, string n, string a);
    VipCustomer(const Customer& c);

    double getCashbackEGP() const;
    void setCashbackEGP(double cb);

    string getRole() const override;
    void displayInfo() const override;
    int calculatePoints(double amount) const override;
    void recordOrder(double amount) override;
};

#endif
