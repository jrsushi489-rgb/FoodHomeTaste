#ifndef CHEF_H
#define CHEF_H

#include "Enums.h"
#include <iostream>
#include <string>



class Order;

class Chef
{
private:
    int chefId;
    string name;
    FoodCategory specialty;
    int completedOrders;
    double cumulativeRating;
    double totalEarningsEGP;
    Order** orderBook;
    int orderCount;
    int orderCapacity;


public:
    Chef();
    Chef(int id,string n,FoodCategory spec);
    Chef(const Chef& other);
    Chef& operator=(const Chef& other);
    ~Chef();


int getChefId()const;
string getName()const;
FoodCategory getSpecialty()const;
int getCompletedOrders()const;
double getCumulativeRating()const;
double getTotalEarningsEGP()const;
int getOrderCount()const;
int getOrderCapacity()const;

void setName(string n);
void setSpecialty(FoodCategory spec);


bool addOrder(Order* o);
bool removeOrder(Order* o);
Chef& operator+=(Order* o);
Chef& operator-=(Order* o);


void recordDelivery(double netAmount, double rating);

double getAverageRating() const ;

void displayChef() const;

friend ostream& operator<<(ostream& out, const Chef& c);

};

#endif
