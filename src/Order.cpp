    /// Team Members:///
 // Seif Ahmed Mohamed Mohamed (ID: 20255014)
 // Mohamed Hassan Abdellatif (ID: 20255083)
 // Youssef Ahmed Gbr (ID: 20255002)
 // Mohamed Elsayed (ID: 20256008)
 // Marwan Abdelrahim Abdelhamid (ID: 20255064)

#include <iostream>
#include "Order.h"
#include "Chef.h"
using namespace std;

int Order::totalOrders = 0;

Order::Order()
{
    orderId = 0;
    customer = nullptr;
    chef = nullptr;
    campaign = nullptr;
    foodCategory = FoodCategory::KOSHARI;
    orderValueEGP = 0;
    discountPercent = 0;
    customerRating = 0;
    status = OrderStatus::PENDING;
    totalOrders++;
}

Order::Order(int id, Customer* cus, Chef* ch, Campaign* camp, DeliveryDetails det, FoodCategory category, double value, double discount)
{
    orderId = id;
    customer = cus;
    chef = ch;
    campaign = camp;
    details = det;
    foodCategory = category;
    orderValueEGP = value;
    discountPercent = discount;
    customerRating = 0;
    status = OrderStatus::PENDING;
    totalOrders++;
}

int Order::getOrderId() const { return orderId; }
double Order::getCustomerRating() const { return customerRating; }
OrderStatus Order::getStatus() const { return status; }

Customer* Order::getCustomer() const { return customer; }
void Order::setCustomer(Customer* cus) { customer = cus; }

Chef* Order::getChef() const { return chef; }
void Order::setChef(Chef* ch) { chef = ch; }

Campaign* Order::getCampaign() const { return campaign; }
void Order::setCampaign(Campaign* camp) { campaign = camp; }

DeliveryDetails Order::getDetails() const { return details; }
void Order::setDetails(DeliveryDetails det) { details = det; }

FoodCategory Order::getCategory() const { return foodCategory; }
void Order::setCategory(FoodCategory cat) { foodCategory = cat; }

double Order::getOrderValue() const { return orderValueEGP; }
void Order::setOrderValue(double value) { orderValueEGP = value; }

double Order::getDiscountPercent() const { return discountPercent; }
void Order::setDiscountPercent(double discount) { discountPercent = discount; }

double Order::calculateDiscountAmount() const
{
    return orderValueEGP * discountPercent / 100;
}

double Order::calculateFinalValue() const
{
    return orderValueEGP - calculateDiscountAmount();
}

void Order::markDelivered(double rating, double deliveryTimeMin)
{
    if (status != OrderStatus::PENDING) { return; }

    customerRating = rating;
    details.setDeliveryTimeMin(deliveryTimeMin);
    status = OrderStatus::DELIVERED;
}

void Order::cancel()
{
    if (status != OrderStatus::PENDING)
    {
        return;
    }
    status = OrderStatus::CANCELLED;
}

bool Order::operator==(const Order& other) const
{
    return customer == other.customer && chef == other.chef && orderValueEGP == other.orderValueEGP && details == other.details;
}

bool Order::operator>(const Order& other) const
{
    return calculateFinalValue() > other.calculateFinalValue();
}

ostream& operator<<(ostream& out, const Order& o) {
    out << "Order " << o.orderId << " | Customer: ";
    if (o.customer != nullptr) {
        out << o.customer->getName();
    } else {
        out << "none";
    }
    out << " | Chef: ";
    if (o.chef != nullptr) {
        out << o.chef->getName();
    } else {
        out << "none";
    }
    out << " | Category: " << categoryToString(o.foodCategory)
        << " | Discount: " << o.discountPercent << "%"
        << " | Final value: " << o.calculateFinalValue() << " EGP"
        << " | Status: " << statusToString(o.status);
    return out;
}

int Order::getTotalOrders() {
    return totalOrders;
}
