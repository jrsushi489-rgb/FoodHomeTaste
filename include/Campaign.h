    /// Team Members:///
 // Seif Ahmed Mohamed Mohamed (ID: 20255014)
 // Mohamed Hassan Abdellatif (ID: 20255083)
 // Youssef Ahmed Gbr (ID: 20255002)
 // Mohamed Elsayed (ID: 20256008)
 // Marwan Abdelrahim Abdelhamid (ID: 20255064)

#ifndef CAMPAIGN_H
#define CAMPAIGN_H
#include <string>
#include "Enums.h"
using namespace std;

class Campaign{
private:

     int campaignId;
     string name;
     CampaignType type;
     double defaultDiscountPercent;

public:

     Campaign();
     Campaign(int id , string n , CampaignType t , double d);
     int getCampaignId()const;
     string getName() const;
     CampaignType getType() const;
     double getDefaultDiscountPercent() const ;
     void setCampaignId(int id);
     void setName(string n);
     void setType(CampaignType t);
     void setDefaultDiscountPercent(double d);
     void displayCampaign() const;
     ~Campaign();



};

#endif // CAMPAIGN_H
