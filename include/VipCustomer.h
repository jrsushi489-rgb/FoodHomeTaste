    /// Team Members:///
 // Seif Ahmed Mohamed Mohamed (ID: 20255014)
 // Mohamed Hassan Abdellatif (ID: 20255083)
 // Youssef Ahmed Gbr (ID: 20255002)
 // Mohamed Elsayed (ID: 20256008)
 // Marwan Abdelrahim Abdelhamid (ID: 20255064)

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
