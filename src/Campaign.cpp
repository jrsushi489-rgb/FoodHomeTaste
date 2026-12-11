    /// Team Members:///
 // Seif Ahmed Mohamed Mohamed (ID: 20255014)
 // Mohamed Hassan Abdellatif (ID: 20255083)
 // Youssef Ahmed Gbr (ID: 20255002)
 // Mohamed Elsayed (ID: 20256008)
 // Marwan Abdelrahim Abdelhamid (ID: 20255064)

#include "Campaign.h"
#include <iostream>


// def constractor
Campaign::Campaign(){
    campaignId = 0;
    name = "None";
    type = CampaignType::NONE;
    defaultDiscountPercent = 0.0;

}

// partamrize constructor
Campaign::Campaign(int id, string n, CampaignType t, double d){
    campaignId = id;
    name = n;
    type = t;
    defaultDiscountPercent = d;
}

int Campaign::getCampaignId() const {
    return campaignId;
}

string Campaign::getName() const {
    return name;
}

CampaignType Campaign::getType() const {
    return type;
}

double Campaign::getDefaultDiscountPercent() const {
    return defaultDiscountPercent;
}

void Campaign::setName(string n) {
    name = n;
}

void Campaign::setType(CampaignType t) {
    type = t;
}
void Campaign::setDefaultDiscountPercent(double d) {
    if (d >= 0 && d <= 100 ){
        defaultDiscountPercent = d;
    }
}
void Campaign::displayCampaign() const {
    cout << " ID: " << campaignId <<endl
         << " Name: " << name << endl
         << " Type: " << campaignTypeToString(type) << endl
         << " Discount: " << defaultDiscountPercent << "%" << endl;
}




Campaign::~Campaign()
{

}
