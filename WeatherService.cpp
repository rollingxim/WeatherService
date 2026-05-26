#include <iostream>
#include <Windows.h>
#include "JsonService.h"
#include "Weather.h"

int main()
{
    setlocale(LC_ALL, "Russian");
    try {
        JsonService js;
        Weather w = js.getWeather("weather.json");
        std::cout << w << std::endl;
    }
    catch (const std::exception& e) {
        std::cerr << "ошибка " << e.what() << std::endl;
    }
    return 0;
}