    /// Team Members:///
 // Seif Ahmed Mohamed Mohamed (ID: 20255014)
 // Mohamed Hassan Abdellatif (ID: 20255083)
 // Youssef Ahmed Gbr (ID: 20255002)
 // Mohamed Elsayed (ID: 20256008)
 // Marwan Abdelrahim Abdelhamid (ID: 20255064)

#include "DeliveryDetails.h"
using namespace std;

DeliveryDetails::DeliveryDetails() {
    area = "";
    weather = WeatherCondition::CLEAR;
    deliveryTimeMin = 0.0;
}

DeliveryDetails::DeliveryDetails(string a, WeatherCondition w, double timeMin) {
    area = a;
    weather = w;
    deliveryTimeMin = timeMin;
}

string DeliveryDetails::getArea() const {
    return area;
}

WeatherCondition DeliveryDetails::getWeather() const {
    return weather;
}

double DeliveryDetails::getDeliveryTimeMin() const {
    return deliveryTimeMin;
}

void DeliveryDetails::setArea(string a) {
    area = a;
}

void DeliveryDetails::setWeather(WeatherCondition w) {
    weather = w;
}

void DeliveryDetails::setDeliveryTimeMin(double timeMin) {
    deliveryTimeMin = timeMin;
}

bool DeliveryDetails::isValid() const {
    if (area == "Dokki" || area == "New Cairo" || area == "Shubra" ||
        area == "Sheikh Zayed" || area == "Heliopolis") {
        return true;
    }
    else {
        return false;
    }
}

bool DeliveryDetails::operator==(const DeliveryDetails& other) const {
    if (area == other.area && weather == other.weather) {
        return true;
    }
    return false;
}

string DeliveryDetails::toString() const {
    return area + ", " + weatherToString(weather) + ", " + to_string(deliveryTimeMin) + " min";
}
