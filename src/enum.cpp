#include "enum.h"
using namespace std;


string WeatherToString(WeatherCondition w){
    if ( w == WeatherCondition::CLEAR)return "CLEAR";
    if ( w == WeatherCondition::DUSTY)return "DUSTY";
    if ( w == WeatherCondition::HOT)return "HOT";
}
WeatherCondition stringToWeather(string s) {
    if ( s == "HOT") return WeatherCondition::HOT;
    if ( s == "DUSTY") return WeatherCondition::DUSTY;
    if ( s == "CLEAR") return WeatherCondition::CLEAR;
}


string CategoryTostring(FoodCategory c){
    if ( c == FoodCategory::KOSHARI) return "KOSHARI"
    if ( c == FoodCategory::MAHSHI) return "MAHSHI"
    if ( c == FoodCategory::SEAFOOD) return "SEAFOOD"
}
FoodCategory CategoryTostring(string s ){
    if ( s == "KOSHARI") return FoodCategory::KOSHARI;
    if ( s == "MAHSHI") return FoodCategory::MAHSHI;
    if ( s == "SEAFOOD") return FoodCategory::SEAFOOD;
}


string
