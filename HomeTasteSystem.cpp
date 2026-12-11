// HomeTasteSystem.cpp
#include <iostream>
#include "HomeTasteSystem.h"

// reads a whole number from the keyboard
// returns false (and cleans the input) if the user typed something else
bool readInt(int& number) {
    cin >> number;
    if (cin.fail()) {
        cin.clear();
        cin.ignore(10000, '\n');
        return false;
    }
    cin.ignore(10000, '\n');
    return true;
}

// same as readInt, but for numbers with decimals
bool readDouble(double& number) {
    cin >> number;
    if (cin.fail()) {
        cin.clear();
        cin.ignore(10000, '\n');
        return false;
    }
    cin.ignore(10000, '\n');
    return true;
}

// takes a User pointer, so the correct displayInfo() runs
// (the Customer version or the VipCustomer version)
void showUser(const User* u) {
    u->displayInfo();
}

// default constructor: uses the sizes from the project
HomeTasteSystem::HomeTasteSystem() : HomeTasteSystem(1000, 50, 100, 5000) {
}

// parameterized constructor: the sizes are given
HomeTasteSystem::HomeTasteSystem(int custC, int campC, int chefC, int ordC) {
    // wrong sizes are replaced by the normal ones
    // (campaigns need at least 4 places for the 4 default campaigns)
    if (custC < 1) custC = 1000;
    if (campC < 4) campC = 50;
    if (chefC < 1) chefC = 100;
    if (ordC < 1) ordC = 5000;

    maxCustomers = custC;
    maxCampaigns = campC;
    maxChefs = chefC;
    maxOrders = ordC;

    customers = new Customer*[maxCustomers];
    campaigns = new Campaign*[maxCampaigns];
    chefs = new Chef*[maxChefs];
    orders = new Order*[maxOrders];

    customerCount = 0;
    campaignCount = 0;
    chefCount = 0;
    orderCount = 0;

    nextCustomerId = 1;
    nextCampaignId = 1;
    nextChefId = 1;
    nextOrderId = 1;

    // the 4 default campaigns, one for each CampaignType
    campaigns[campaignCount] = new Campaign(nextCampaignId, "None", CampaignType::NONE, 0);
    campaignCount++;
    nextCampaignId++;

    campaigns[campaignCount] = new Campaign(nextCampaignId, "Ramadan", CampaignType::RAMADAN, 15);
    campaignCount++;
    nextCampaignId++;

    campaigns[campaignCount] = new Campaign(nextCampaignId, "Eid", CampaignType::EID, 10);
    campaignCount++;
    nextCampaignId++;

    campaigns[campaignCount] = new Campaign(nextCampaignId, "Weekend", CampaignType::WEEKEND, 5);
    campaignCount++;
    nextCampaignId++;
}

// the controller owns every object, so it deletes every object
// and then deletes its arrays
HomeTasteSystem::~HomeTasteSystem() {
    for (int i = 0; i < customerCount; i++) {
        delete customers[i];
    }
    for (int i = 0; i < campaignCount; i++) {
        delete campaigns[i];
    }
    for (int i = 0; i < chefCount; i++) {
        delete chefs[i];
    }
    for (int i = 0; i < orderCount; i++) {
        delete orders[i];
    }
    delete[] customers;
    delete[] campaigns;
    delete[] chefs;
    delete[] orders;
}

// ---------- finders ----------

Customer* HomeTasteSystem::findCustomer(const string& name) {
    for (int i = 0; i < customerCount; i++) {
        if (customers[i]->getName() == name) {
            return customers[i];
        }
    }
    return nullptr;
}

Chef* HomeTasteSystem::findChef(const string& name) {
    for (int i = 0; i < chefCount; i++) {
        if (chefs[i]->getName() == name) {
            return chefs[i];
        }
    }
    return nullptr;
}

Order* HomeTasteSystem::findOrder(int id) {
    for (int i = 0; i < orderCount; i++) {
        if (orders[i]->getOrderId() == id) {
            return orders[i];
        }
    }
    return nullptr;
}

Campaign* HomeTasteSystem::findCampaign(CampaignType type) {
    for (int i = 0; i < campaignCount; i++) {
        if (campaigns[i]->getType() == type) {
            return campaigns[i];
        }
    }
    return nullptr;
}

Customer* HomeTasteSystem::findCustomerById(int id) {
    for (int i = 0; i < customerCount; i++) {
        if (customers[i]->getUserId() == id) {
            return customers[i];
        }
    }
    return nullptr;
}

Chef* HomeTasteSystem::findChefById(int id) {
    for (int i = 0; i < chefCount; i++) {
        if (chefs[i]->getChefId() == id) {
            return chefs[i];
        }
    }
    return nullptr;
}

Campaign* HomeTasteSystem::findCampaignById(int id) {
    for (int i = 0; i < campaignCount; i++) {
        if (campaigns[i]->getCampaignId() == id) {
            return campaigns[i];
        }
    }
    return nullptr;
}

// ---------- menu actions ----------

// menu 1
void HomeTasteSystem::registerCustomer() {
    if (customerCount >= maxCustomers) {
        cout << "System full: no more customers can be registered." << endl;
        return;
    }

    string name;
    string area;
    int type;

    cout << "Customer name: ";
    getline(cin, name);
    if (name == "") {
        cout << "Error: the name cannot be empty." << endl;
        return;
    }
    if (findCustomer(name) != nullptr) {          // R1
        cout << "Error: a customer with this name already exists." << endl;
        return;
    }

    cout << "Area: ";
    getline(cin, area);
    if (area == "") {
        cout << "Error: the area cannot be empty." << endl;
        return;
    }

    cout << "Type (1 = Regular, 2 = VIP): ";
    if (!readInt(type) || (type != 1 && type != 2)) {
        cout << "Error: please choose 1 or 2." << endl;
        return;
    }

    // everything is correct, now create the customer
    if (type == 1) {
        customers[customerCount] = new Customer(nextCustomerId, name, area);
    } else {
        customers[customerCount] = new VipCustomer(nextCustomerId, name, area);
    }
    cout << "Registered " << name << " (" << customers[customerCount]->getRole()
         << ") with ID " << nextCustomerId << "." << endl;
    customerCount++;
    nextCustomerId++;
}

// menu 2
void HomeTasteSystem::registerChef() {
    if (chefCount >= maxChefs) {
        cout << "System full: no more chefs can be registered." << endl;
        return;
    }

    string name;
    int choice;

    cout << "Chef name: ";
    getline(cin, name);
    if (name == "") {
        cout << "Error: the name cannot be empty." << endl;
        return;
    }
    if (findChef(name) != nullptr) {              // R1
        cout << "Error: a chef with this name already exists." << endl;
        return;
    }

    cout << "Specialty (1 = KOSHARI, 2 = MAHSHI, 3 = SEAFOOD): ";
    if (!readInt(choice) || choice < 1 || choice > 3) {
        cout << "Error: please choose 1, 2 or 3." << endl;
        return;
    }
    FoodCategory specialty = stringToCategory(to_string(choice));

    chefs[chefCount] = new Chef(nextChefId, name, specialty);
    cout << "Registered chef " << name << " with ID " << nextChefId << "." << endl;
    chefCount++;
    nextChefId++;
}

// menu 3
void HomeTasteSystem::placeOrder() {
    if (orderCount >= maxOrders) {
        cout << "System full: no more orders can be created." << endl;
        return;
    }

    int customerId;
    int chefId;
    int campaignId;
    int weatherChoice;
    int categoryChoice;
    double value;
    double discount;
    string area;

    cout << "Customer ID: ";
    if (!readInt(customerId)) {
        cout << "Error: please enter a number." << endl;
        return;
    }
    Customer* customer = findCustomerById(customerId);
    if (customer == nullptr) {
        cout << "Customer not found." << endl;
        return;
    }

    cout << "Chef ID: ";
    if (!readInt(chefId)) {
        cout << "Error: please enter a number." << endl;
        return;
    }
    Chef* chef = findChefById(chefId);
    if (chef == nullptr) {
        cout << "Chef not found." << endl;
        return;
    }

    cout << "Campaign ID (see menu 7): ";
    if (!readInt(campaignId)) {
        cout << "Error: please enter a number." << endl;
        return;
    }
    Campaign* campaign = findCampaignById(campaignId);
    if (campaign == nullptr) {
        cout << "Campaign not found." << endl;
        return;
    }

    cout << "Delivery area (Dokki, New Cairo, Shubra, Sheikh Zayed, Heliopolis): ";
    getline(cin, area);
    DeliveryDetails details(area, WeatherCondition::CLEAR, 0);
    if (!details.isValid()) {                     // R4
        cout << "Error: this is not one of the known areas." << endl;
        return;
    }

    cout << "Weather (1 = CLEAR, 2 = HOT, 3 = DUSTY): ";
    if (!readInt(weatherChoice) || weatherChoice < 1 || weatherChoice > 3) {
        cout << "Error: please choose 1, 2 or 3." << endl;
        return;
    }
    details.setWeather(stringToWeather(to_string(weatherChoice)));

    cout << "Food category (1 = KOSHARI, 2 = MAHSHI, 3 = SEAFOOD): ";
    if (!readInt(categoryChoice) || categoryChoice < 1 || categoryChoice > 3) {
        cout << "Error: please choose 1, 2 or 3." << endl;
        return;
    }
    FoodCategory category = stringToCategory(to_string(categoryChoice));

    cout << "Order value in EGP: ";
    if (!readDouble(value)) {
        cout << "Error: please enter a number." << endl;
        return;
    }
    if (value <= 0) {                             // R2
        cout << "Error: the order value must be greater than zero." << endl;
        return;
    }

    cout << "Discount percent (0 to 100, or -1 to use the campaign's default): ";
    if (!readDouble(discount)) {
        cout << "Error: please enter a number." << endl;
        return;
    }
    if (discount == -1) {                         // R3
        discount = campaign->getDefaultDiscountPercent();
    } else if (discount < 0 || discount > 100) {
        cout << "Error: the discount must be from 0 to 100." << endl;
        return;
    }

    // all checks passed, now create the order
    Order* order = new Order(nextOrderId, customer, chef, campaign, details,
                             category, value, discount);
    orders[orderCount] = order;
    orderCount++;
    nextOrderId++;

    (*chef) += order;                             // R9: put it in the chef's book

    cout << "Order placed:" << endl;
    cout << *order << endl;
}

// menu 4
void HomeTasteSystem::deliverOrder() {
    int id;
    double time;
    double rating;

    cout << "Order ID: ";
    if (!readInt(id)) {
        cout << "Error: please enter a number." << endl;
        return;
    }
    Order* order = findOrder(id);
    if (order == nullptr) {
        cout << "Order not found." << endl;
        return;
    }
    if (order->getStatus() != OrderStatus::PENDING) {          // R5
        cout << "Error: only a PENDING order can be delivered (this one is "
             << statusToString(order->getStatus()) << ")." << endl;
        return;
    }

    cout << "Delivery time in minutes: ";
    if (!readDouble(time)) {
        cout << "Error: please enter a number." << endl;
        return;
    }
    if (time <= 0) {                                           // R4
        cout << "Error: the delivery time must be greater than zero." << endl;
        return;
    }

    cout << "Customer rating (1.0 to 5.0): ";
    if (!readDouble(rating)) {
        cout << "Error: please enter a number." << endl;
        return;
    }
    if (rating < 1.0 || rating > 5.0) {                        // R4
        cout << "Error: the rating must be from 1.0 to 5.0." << endl;
        return;
    }

    // all checks passed: now change the data, exactly once (R6)
    double finalValue = order->calculateFinalValue();
    order->markDelivered(rating, time);
    order->getChef()->recordDelivery(finalValue, rating);
    order->getCustomer()->recordOrder(finalValue);

    cout << "Order delivered:" << endl;
    cout << *order << endl;
    order->getCustomer()->displayInfo();
}

// menu 5
void HomeTasteSystem::cancelOrder() {
    int id;

    cout << "Order ID: ";
    if (!readInt(id)) {
        cout << "Error: please enter a number." << endl;
        return;
    }
    Order* order = findOrder(id);
    if (order == nullptr) {
        cout << "Order not found." << endl;
        return;
    }
    if (order->getStatus() != OrderStatus::PENDING) {          // R5
        cout << "Error: only a PENDING order can be cancelled (this one is "
             << statusToString(order->getStatus()) << ")." << endl;
        return;
    }

    order->cancel();
    Chef* chef = order->getChef();
    (*chef) -= order;                                          // R9

    cout << "Order cancelled:" << endl;
    cout << *order << endl;
}

// menu 6
void HomeTasteSystem::compareOrders() {
    int id1;
    int id2;

    cout << "First order ID: ";
    if (!readInt(id1)) {
        cout << "Error: please enter a number." << endl;
        return;
    }
    cout << "Second order ID: ";
    if (!readInt(id2)) {
        cout << "Error: please enter a number." << endl;
        return;
    }

    Order* first = findOrder(id1);
    Order* second = findOrder(id2);
    if (first == nullptr || second == nullptr) {
        cout << "Order not found." << endl;
        return;
    }

    cout << "Order " << id1 << " final value: " << first->calculateFinalValue() << " EGP" << endl;
    cout << "Order " << id2 << " final value: " << second->calculateFinalValue() << " EGP" << endl;

    if (*first == *second) {
        cout << "These orders have the same customer, chef, value and details." << endl;
    }

    if (*first > *second) {
        cout << "Order " << id1 << " has the larger final value." << endl;
    } else if (*second > *first) {
        cout << "Order " << id2 << " has the larger final value." << endl;
    } else {
        cout << "Both orders have the same final value." << endl;
    }
}

// menu 7
void HomeTasteSystem::viewCampaigns() {
    for (int i = 0; i < campaignCount; i++) {
        campaigns[i]->displayCampaign();
    }
}

// menu 8
void HomeTasteSystem::viewChefs() {
    if (chefCount == 0) {
        cout << "There are no chefs yet." << endl;
        return;
    }
    for (int i = 0; i < chefCount; i++) {
        cout << *chefs[i] << endl;
    }
}

// menu 9
void HomeTasteSystem::viewOrders() {
    if (orderCount == 0) {
        cout << "There are no orders yet." << endl;
        return;
    }
    for (int i = 0; i < orderCount; i++) {
        cout << *orders[i] << endl;
    }
}

// menu 10
void HomeTasteSystem::displayAllCustomers() const {
    if (customerCount == 0) {
        cout << "There are no customers yet." << endl;
        return;
    }
    for (int i = 0; i < customerCount; i++) {
        showUser(customers[i]);
    }
}
