#include <iostream>
#include "Weather.h"
#include "Service.h"
#include "JsonService.h"
#include "XmlService.h"

int main()
{
    setlocale(LC_ALL, "Russian");

    // Проверка JSON
    std::cout << "=== Проверка JSON файла ===" << std::endl;
    JsonService js;
    Weather w1 = js.getWeather("weather.json");
    w1.print();

    // Проверка XML
    std::cout << "\n=== Проверка XML файла ===" << std::endl;
    XmlService xs;
    Weather w2 = xs.getWeather("weather.xml");
    w2.print();

    return 0;
}