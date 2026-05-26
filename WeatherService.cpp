#include <iostream>
#include "XmlService.h"
#include "Weather.h"
#include <Windows.h>
int main()
{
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