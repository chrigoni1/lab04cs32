#include <string>
#include "IceCreamItem.h"
class PreMadeItem: public IceCreamItem{
public:
    PreMadeItem(std::string name, std::string size);
    virtual ~PreMadeItem();

    virtual std::string composeItem() override;
    virtual double getPrice() override;

private:
    std::string name;
};