    /// Team Members:///
 // Seif Ahmed Mohamed Mohamed (ID: 20255014)
 // Mohamed Hassan Abdellatif (ID: 20255083)
 // Youssef Ahmed Gbr (ID: 20255002)
 // Mohamed Elsayed (ID: 20256008)
 // Marwan Abdelrahim Abdelhamid (ID: 20255064)

#ifndef HOMETASTESYSTEM_H
#define HOMETASTESYSTEM_H

#include "Customer.h"
#include "Campaign.h"
#include "Chef.h"
#include "Order.h"
#include "Enums.h"
#include "VipCustomer.h"
#include "User.h"
#include <string>
#include <iostream>

using namespace std;

class HomeTasteSystem
{
private:
    Customer** customers;
    Campaign** campaigns;
    Chef** chefs;
    Order** orders;

    int customerCount;
    int campaignCount;
    int chefCount;
    int orderCount;

    int nextCustomerId;
    int nextCampaignId;
    int nextChefId;
    int nextOrderId;

    int maxCustomers;
    int maxCampaigns;
    int maxChefs;
    int maxOrders;

    Customer* findCustomerById(int id);
    Chef* findChefById(int id);
    Campaign* findCampaignById(int id);

public:
    HomeTasteSystem();
    HomeTasteSystem(int custC, int campC, int chefC, int ordC);
    ~HomeTasteSystem();

    Customer* findCustomer(const string& name);
    Chef* findChef(const string& name);
    Order* findOrder(int id);
    Campaign* findCampaign(CampaignType type);

    void registerCustomer();
    void registerChef();
    void placeOrder();
    void deliverOrder();
    void cancelOrder();
    void compareOrders();
    void viewCampaigns();
    void viewChefs();
    void viewOrders();
    void displayAllCustomers() const;

    void run();
};

#endif
