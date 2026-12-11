    /// Team Members:///
 // Seif Ahmed Mohamed Mohamed (ID: 20255014)
 // Mohamed Hassan Abdellatif (ID: 20255083)
 // Youssef Ahmed Gbr (ID: 20255002)
 // Mohamed Elsayed (ID: 20256008)
 // Marwan Abdelrahim Abdelhamid (ID: 20255064)

#ifndef DELIVERYDETAILS_H
#define DELIVERYDETAILS_H

#include <string>
#include "Enums.h"
using namespace std;

class DeliveryDetails {
private:
    string area;
    WeatherCondition weather;
    double deliveryTimeMin;

public:
    DeliveryDetails();
    DeliveryDetails(string a, WeatherCondition w, double timeMin);

    string getArea() const;
    WeatherCondition getWeather() const;
    double getDeliveryTimeMin() const;

    void setArea(string a);
    void setWeather(WeatherCondition w);
    void setDeliveryTimeMin(double timeMin);

    bool isValid() const;
    bool operator==(const DeliveryDetails& other) const;
    string toString() const;
};

#endif
