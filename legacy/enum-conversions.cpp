#include "../include/Enums.h"
using namespace std;

string WeatherToString(WeatherCondition w) {
    if (w == WeatherCondition::CLEAR) return "CLEAR";
    if (w == WeatherCondition::DUSTY) return "DUSTY";
    return "HOT";
}

string CategoryTostring(FoodCategory c) {
    if (c == FoodCategory::KOSHARI) return "KOSHARI";
    if (c == FoodCategory::MAHSHI) return "MAHSHI";
    return "SEAFOOD";
}
