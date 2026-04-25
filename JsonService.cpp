#include "JsonService.h"
#include <fstream>
#include <stdexcept>
#include "nlohmann/json.hpp"

using nlohmann::json;

Weather JsonService::getWeather(std::string filename)
{
    std::ifstream fin(filename);
    if (!fin)
        throw std::exception("Не удалось открыть JSON файл");

    json j;
    fin >> j;

    std::string city = j["name"];
    double lon = j["coord"]["lon"];
    double lat = j["coord"]["lat"];
    double temperature = j["main"]["temp"];
    std::string weather = j["weather"][0]["description"];
    double windSpeed = j["wind"]["speed"];
    int clouds = j["clouds"]["all"];

    return Weather(city, lon, lat, temperature, weather, windSpeed, clouds);
}