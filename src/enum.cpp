#include "Enum.h"
using namespace std;

string WeatherToString(WeatherCondition w) {
    if (w == WeatherCondition::CLEAR) return "CLEAR";
    if (w == WeatherCondition::DUSTY) return "DUSTY";
    return "HOT";
}

WeatherCondition stringToWeather(string s) {
    if (s == "HOT") return WeatherCondition::HOT;
    if (s == "DUSTY") return WeatherCondition::DUSTY;
    return WeatherCondition::CLEAR;
}

string CategoryTostring(FoodCategory c) {
    if (c == FoodCategory::KOSHARI) return "KOSHARI";
    if (c == FoodCategory::MAHSHI) return "MAHSHI";
    return "SEAFOOD";
}

FoodCategory stringToCategory(string s) {
    if (s == "MAHSHI") return FoodCategory::MAHSHI;
    if (s == "SEAFOOD") return FoodCategory::SEAFOOD;
    return FoodCategory::KOSHARI;
}

string campaignTypeToString(CampaignType t) {
    if (t == CampaignType::NONE) return "NONE";
    if (t == CampaignType::RAMADAN) return "RAMADAN";
    if (t == CampaignType::EID) return "EID";
    return "WEEKEND";
}

CampaignType stringToCampaignType(string s) {
    if (s == "RAMADAN") return CampaignType::RAMADAN;
    if (s == "EID") return CampaignType::EID;
    if (s == "WEEKEND") return CampaignType::WEEKEND;
    return CampaignType::NONE;
}

string statusToString(OrderStatus st) {
    if (st == OrderStatus::PENDING) return "PENDING";
    if (st == OrderStatus::DELIVERED) return "DELIVERED";
    return "CANCELLED";
}

OrderStatus stringToStatus(string s) {
    if (s == "DELIVERED") return OrderStatus::DELIVERED;
    if (s == "CANCELLED") return OrderStatus::CANCELLED;
    return OrderStatus::PENDING;
}
