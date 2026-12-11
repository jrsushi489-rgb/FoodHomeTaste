    /// Team Members:///
 // Seif Ahmed Mohamed Mohamed (ID: 20255014)
 // Mohamed Hassan Abdellatif (ID: 20255083)
 // Youssef Ahmed Gbr (ID: 20255002)
 // Mohamed Elsayed (ID: 20256008)
 // Marwan Abdelrahim Abdelhamid (ID: 20255064)

#ifndef ENUMS_H
#define ENUMS_H

#include <string>
using namespace std;

enum class WeatherCondition { CLEAR, HOT, DUSTY };
enum class FoodCategory { KOSHARI, MAHSHI, SEAFOOD };
enum class CampaignType { NONE, RAMADAN, EID, WEEKEND };
enum class OrderStatus { PENDING, DELIVERED, CANCELLED };

inline string weatherToString(WeatherCondition w) {
    if (w == WeatherCondition::CLEAR) return "CLEAR";
    if (w == WeatherCondition::HOT) return "HOT";
    if (w == WeatherCondition::DUSTY) return "DUSTY";
    return "CLEAR";
}

inline WeatherCondition stringToWeather(const string& s) {
    if (s == "CLEAR") return WeatherCondition::CLEAR;
    if (s == "HOT") return WeatherCondition::HOT;
    if (s == "DUSTY") return WeatherCondition::DUSTY;
    return WeatherCondition::CLEAR;
}

inline string categoryToString(FoodCategory c) {
    if (c == FoodCategory::KOSHARI) return "KOSHARI";
    if (c == FoodCategory::MAHSHI) return "MAHSHI";
    return "SEAFOOD";
}

inline FoodCategory stringToCategory(const string& s) {
    if (s == "KOSHARI") return FoodCategory::KOSHARI;
    if (s == "MAHSHI") return FoodCategory::MAHSHI;
    return FoodCategory::SEAFOOD;
}

inline string campaignTypeToString(CampaignType t) {
    if (t == CampaignType::NONE) return "NONE";
    if (t == CampaignType::RAMADAN) return "RAMADAN";
    if (t == CampaignType::EID) return "EID";
    return "WEEKEND";
}

inline CampaignType stringToCampaignType(const string& s) {
    if (s == "NONE") return CampaignType::NONE;
    if (s == "RAMADAN") return CampaignType::RAMADAN;
    if (s == "EID") return CampaignType::EID;
    return CampaignType::WEEKEND;
}

inline string statusToString(OrderStatus st) {
    if (st == OrderStatus::PENDING) return "PENDING";
    if (st == OrderStatus::DELIVERED) return "DELIVERED";
    return "CANCELLED";
}

inline OrderStatus stringToStatus(const string& s) {
    if (s == "PENDING") return OrderStatus::PENDING;
    if (s == "DELIVERED") return OrderStatus::DELIVERED;
    return OrderStatus::CANCELLED;
}

#endif
