#ifndef ENUM_H
#define ENUM_H

#include <string>
using namespace std;

enum class WeatherCondition { CLEAR, HOT, DUSTY };
enum class FoodCategory { KOSHARI, MAHSHI, SEAFOOD };
enum class OrderStatus { PENDING, DELIVERED, CANCELLED };
enum class CampaignType { NONE, RAMADAN, EID, WEEKEND };

string WeatherToString(WeatherCondition w);
WeatherCondition stringToWeather(string s);

string CategoryTostring(FoodCategory c);
FoodCategory stringToCategory(string s);

string campaignTypeToString(CampaignType t);
CampaignType stringToCampaignType(string s);

string statusToString(OrderStatus st);
OrderStatus stringToStatus(string s);

#endif
