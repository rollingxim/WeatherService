#pragma once
#include "Service.h"
#include "pugixml.hpp"
#include <exception>

class XmlService : public Service
{
public:
    virtual Weather getWeather(std::string s) override;
    virtual ~XmlService() {};
};