#include <iostream>
#include <Windows.h>
#include "JsonService.h"
#include "XmlService.h"
#include "Weather.h"

int main()
{
    try {
        JsonService js;
        Weather w = js.getWeather("weather.json");
        std::cout << w << std::endl << std::endl;
    }
    catch (const std::exception& e) {
        std::cerr << "ошибка " << e.what() << std::endl << std::endl;
    }
    try {
        XmlService xs;
        Weather w = xs.getWeather("weather.xml");
        std::cout << w << std::endl;
    }
    catch (const std::exception& e) {
        std::cerr << "ошибка " << e.what() << std::endl;
    }
    return 0;
}