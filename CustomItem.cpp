#include "CustomItem.h"
#include <sstream>
#include <iomanip>

namespace{
    double basePriceFor(const std::string& size){
        if (size== "small") return 3.00;
        if(size == "medium") return 5.00;
        return 6.50;
    }
}

CustomItem::CustomItem(std::string size) 
: IceCreamItem(size) { price = basePriceFor(this-> size);
}

CustomItem::~CustomItem() = default;

void CustomItem::addTopping(std::string topping){
    ++toppings[topping];
    price += 0.40;
}

double CustomItem::getPrice(){
    return price;
}

std::string CustomItem::composeItem(){
    std::string out = "Custom Size: " + size + "\n";
    out+= "Toppings:\n";
    for(const auto& map : toppings){
        out += map.first + ": " + std::to_string(map.second) + " oz\n";
    }
    std::ostringstream ss;
    ss << std::fixed << std::setprecision(2) << getPrice();
    out+= "Price: $" + ss.str() + "\n";
    return out;
}