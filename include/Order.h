    /// Team Members:///
 // Seif Ahmed Mohamed Mohamed (ID: 20255014)
 // Mohamed Hassan Abdellatif (ID: 20255083)
 // Youssef Ahmed Gbr (ID: 20255002)
 // Mohamed Elsayed (ID: 20256008)
 // Marwan Abdelrahim Abdelhamid (ID: 20255064)

#ifndef ORDER_H
#define ORDER_H

#include <iostream>
#include <string>
#include "Enums.h"
#include "DeliveryDetails.h"
#include "Customer.h"
#include "Campaign.h"

using namespace std;

class Chef;

class Order
{
private:
    int orderId;
    Customer* customer;
    Chef* chef;
    Campaign* campaign;
    DeliveryDetails details;
    FoodCategory foodCategory;
    double orderValueEGP;
    double discountPercent;
    double customerRating;
    OrderStatus status;

    static int totalOrders;

public:
    Order();
    Order(int id, Customer* cus, Chef* ch, Campaign* camp, DeliveryDetails det, FoodCategory category, double value, double discount);

    int getOrderId() const;
    double getCustomerRating() const;
    OrderStatus getStatus() const;

    Customer* getCustomer() const;
    void setCustomer(Customer* cus);

    Chef* getChef() const;
    void setChef(Chef* ch);

    Campaign* getCampaign() const;
    void setCampaign(Campaign* camp);

    DeliveryDetails getDetails() const;
    void setDetails(DeliveryDetails det);

    FoodCategory getCategory() const;
    void setCategory(FoodCategory cat);

    double getOrderValue() const;
    void setOrderValue(double value);

    double getDiscountPercent() const;
    void setDiscountPercent(double discount);

    double calculateDiscountAmount() const;
    double calculateFinalValue() const;

    void markDelivered(double rating, double deliveryTimeMin);
    void cancel();

    bool operator==(const Order& other) const;
    bool operator>(const Order& other) const;

    friend ostream& operator<<(ostream& out, const Order& o);

    static int getTotalOrders();
};

#endif // ORDER_H
