#include <string>
#include <map>
#include "IceCreamItem.h"

class CustomItem : public IceCreamItem {
public:
    explicit CustomItem(std::string size);
    virtual ~CustomItem();
    void addTopping(std::string topping);


    virtual std::string composeItem() override;
    virtual double getPrice() override;

private:
    std::map<std::string,int> toppings;
};
