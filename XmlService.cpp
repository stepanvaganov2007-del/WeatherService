#include "XmlService.h"
#include <stdexcept>
#include "pugixml.hpp"

using namespace pugi;

Weather XmlService::getWeather(std::string filename)
{
    xml_document doc;
    xml_parse_result result = doc.load_file(filename.c_str());
    if (!result)
        throw std::exception("Не удалось открыть XML файл");

    xml_node current = doc.child("current");

    std::string city = current.child("city").attribute("name").as_string();
    double lon = current.child("city").child("coord").attribute("lon").as_double();
    double lat = current.child("city").child("coord").attribute("lat").as_double();
    double temperature = current.child("temperature").attribute("value").as_double();
    std::string weather = current.child("weather").attribute("value").as_string();
    double windSpeed = current.child("wind").child("speed").attribute("value").as_double();
    int clouds = current.child("clouds").attribute("value").as_int();

    return Weather(city, lon, lat, temperature, weather, windSpeed, clouds);
}