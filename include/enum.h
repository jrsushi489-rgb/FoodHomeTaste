#ifndef ENUM_H
#define ENUM_H
#inlucde <string>
using namespace std;

enum class WeatherCondition {CLEAR,HOT,DUSTY };
enum class FoodCategory {KOSHARI,MAHSHI,SEAFOOD};
enum class OrderStauts {PENDING,DELIVERD,CANCELLED};
enum class CampaignType {NONE,RAMDAN,EID,WEKEEND};

string WeatherToString(WeatherCondition w);
WeatherCondition stringToWeather(string s);

string CategoryTostring(FoodCategory c);
FoodCategory stringToCategory(string c);

string CampaignTypeToString (CampaignType t);
CampaignType stringToCampaignType(string s);

string StautsToString (OrderStauts st);
OrderStauts stringToStauts (string s);



#endif
