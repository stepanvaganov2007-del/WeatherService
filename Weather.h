#pragma once
#include <string>
#include <iostream>

class Weather
{
private:
    std::string city;      // город
    double lon;            // долгота
    double lat;            // широта
    double temperature;    // температура
    std::string weather;   // погода
    double windSpeed;      // скорость ветра
    int clouds;            // облачность

public:
    Weather(std::string city, double lon, double lat,
        double temperature, std::string weather,
        double windSpeed, int clouds)
        : city(city), lon(lon), lat(lat), temperature(temperature),
        weather(weather), windSpeed(windSpeed), clouds(clouds)
    {
    }

    void print() const
    {
        std::cout << "Город: " << city << std::endl;
        std::cout << "Координаты: " << lat << ", " << lon << std::endl;
        std::cout << "Температура: " << temperature << "°C" << std::endl;
        std::cout << "Погода: " << weather << std::endl;
        std::cout << "Скорость ветра: " << windSpeed << " м/с" << std::endl;
        std::cout << "Облачность: " << clouds << "%" << std::endl;
    }
};