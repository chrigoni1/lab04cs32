#include "PreMadeItem.h"
#include <sstream>
#include <iomanip>

namespace{
    double basePriceFor(const std::string& size){
        if(size == "small") return 4.00;
        if(size == "medium") return 6.00;

        return 7.50;
    }
}

PreMadeItem::PreMadeItem(std::string name, std::string size)
    : IceCreamItem(size), name (std::move(name)){
        price = basePriceFor(this->size);
}

PreMadeItem::~PreMadeItem() = default;

double PreMadeItem::getPrice(){
    return price;
}

std::string PreMadeItem::composeItem(){
    std::ostringstream ss;
    ss<< std::fixed <<std::setprecision(2) <<getPrice();

    std::string out;
    out += "Pre-made Size: " +size + "\n";
    out += "Pre-made Item: " + name + "\n";
    out +="Price: $" + ss.str() + "\n";
    return out;
}