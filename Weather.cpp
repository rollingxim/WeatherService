#include "Weather.h"

Weather::Weather(std::string city, double lon, double lat, double temperature, std::string weather, double windSpeed, int clouds) :
    city(city), lon(lon), lat(lat), temperature(temperature), weather(weather), windSpeed(windSpeed), clouds(clouds) {
}

std::ostream& operator<<(std::ostream& os, const Weather& w) {
    return os << "Город: " << w.city << " (" << w.lat << ", " << w.lon << ")\n"
        << "Температура: " << w.temperature << " C\n"
        << "Погода: " << w.weather << "\n"
        << "Ветер: " << w.windSpeed << " м/с\n"
        << "Облачность: " << w.clouds << "%\n";
}