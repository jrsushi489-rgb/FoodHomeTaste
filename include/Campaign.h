#ifndef CAMPAIGN_H
#define CAMPAIGN_H
#include <string>
#include "Enum.h"
using namespace std;

class Campaign{
private:

     int campaignId;
     string name;
     CampaignType type;
     double defaultDiscountPrecent;

public:

     Campaig();
     Campaign(int id , string n , CampaignType t , double d);
     int getCampaignId()const;
     string getName() const;
     CampaignType getType() const;
     double getDefaultDicsountPrecent() const ;
     void setCampaignId(int id);
     void setName(string n);
     void setType(CampaignType t);
     void setDefaultDiscountPercent(double d);
     void displayCampaign() const;



};

#endif // CAMPAIGN_H
