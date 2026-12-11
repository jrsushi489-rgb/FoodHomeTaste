    /// Team Members:///
 // Seif Ahmed Mohamed Mohamed (ID: 20255014)
 // Mohamed Hassan Abdellatif (ID: 20255083)
 // Youssef Ahmed Gbr (ID: 20255002)
 // Mohamed Elsayed (ID: 20256008)
 // Marwan Abdelrahim Abdelhamid (ID: 20255064)

#include "Chef.h"
#include "Order.h"
#include <iostream>
using namespace std;

Chef::Chef()
{
    chefId = 0;
    name = "";
    specialty = FoodCategory::KOSHARI;
    completedOrders = 0;
    cumulativeRating = 0.0;
    totalEarningsEGP = 0.0;
    orderCapacity = 2;
    orderCount = 0;
    orderBook = new Order*[orderCapacity];
}

Chef::Chef(int id, string n, FoodCategory spec)
{
    chefId = id;
    name = n;
    specialty = spec;
    completedOrders = 0;
    cumulativeRating = 0.0;
    totalEarningsEGP = 0.0;
    orderCapacity = 2;
    orderCount = 0;
    orderBook = new Order*[orderCapacity];
}

Chef::Chef(const Chef& other)
{
    chefId = other.chefId;
    name = other.name;
    specialty = other.specialty;
    completedOrders = other.completedOrders;
    cumulativeRating = other.cumulativeRating;
    totalEarningsEGP = other.totalEarningsEGP;
    orderCount = other.orderCount;
    orderCapacity = other.orderCapacity;
    orderBook = new Order*[orderCapacity];

    for (int i = 0; i < orderCount; i++)
    {
        orderBook[i] = other.orderBook[i];
    }
}

Chef& Chef::operator=(const Chef& other)
{
    if (this == &other) { return *this; }

    delete[] orderBook;

    chefId = other.chefId;
    name = other.name;
    specialty = other.specialty;
    completedOrders = other.completedOrders;
    cumulativeRating = other.cumulativeRating;
    totalEarningsEGP = other.totalEarningsEGP;
    orderCount = other.orderCount;
    orderCapacity = other.orderCapacity;
    orderBook = new Order*[orderCapacity];
    for (int i = 0; i < orderCount; i++)
    {
        orderBook[i] = other.orderBook[i];
    }
    return *this;
}

Chef::~Chef()
{
    delete[] orderBook;
}

int Chef::getChefId() const { return chefId; }
string Chef::getName() const { return name; }
FoodCategory Chef::getSpecialty() const { return specialty; }
int Chef::getCompletedOrders() const { return completedOrders; }
double Chef::getCumulativeRating() const { return cumulativeRating; }
double Chef::getTotalEarningsEGP() const { return totalEarningsEGP; }
int Chef::getOrderCount() const { return orderCount; }
int Chef::getOrderCapacity() const { return orderCapacity; }

void Chef::setName(string n) { name = n; }
void Chef::setSpecialty(FoodCategory spec) { specialty = spec; }

bool Chef::addOrder(Order* o) {
    if (o == nullptr) {
        return false;
    }

    for (int i = 0; i < orderCount; i++) {
        if (orderBook[i] == o) {
            return false;
        }
    }

    if (orderCount == orderCapacity) {
        orderCapacity = orderCapacity * 2;
        Order** bigger = new Order*[orderCapacity];
        for (int i = 0; i < orderCount; i++) {
            bigger[i] = orderBook[i];
        }
        delete[] orderBook;
        orderBook = bigger;
    }

    orderBook[orderCount] = o;
    orderCount++;
    return true;
}

bool Chef::removeOrder(Order* o) {
    for (int i = 0; i < orderCount; i++) {
        if (orderBook[i] == o)
        {
            for (int j = i; j < orderCount - 1; j++)
            {
                orderBook[j] = orderBook[j + 1];
            }
            orderCount--;
            return true;
        }
    }
    return false;
}

Chef& Chef::operator+=(Order* o) {
    addOrder(o);
    return *this;
}

Chef& Chef::operator-=(Order* o) {
    removeOrder(o);
    return *this;
}

void Chef::recordDelivery(double netAmount, double rating)
{
    completedOrders += 1;
    totalEarningsEGP = netAmount + totalEarningsEGP;
    cumulativeRating = rating + cumulativeRating;
}

double Chef::getAverageRating() const
{
    if (completedOrders == 0)
    {
        return 0;
    }
    return cumulativeRating / completedOrders;
}

void Chef::displayChef() const
{
    cout << *this << endl;
}

ostream& operator<<(ostream& out, const Chef& c) {
    out << "Chef " << c.chefId << " | Name: " << c.name << " | Specialty: " << categoryToString(c.specialty)
        << " | Average rating: " << c.getAverageRating() << " | Earnings: " << c.totalEarningsEGP << " EGP | Orders: ";
    if (c.orderCount == 0) {
        out << "none";
    }
    for (int i = 0; i < c.orderCount; i++) {
        out << c.orderBook[i]->getOrderId();
        if (i < c.orderCount - 1) {
            out << ", ";
        }
    }
    return out;
}
