#include "Product.h"

Product::Product(const string& name, double price)
    : name(name), price(price) {
}

string Product::getName() const {
    return name;
}

double Product::getPrice() const {
    return price;
}
