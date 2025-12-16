#include <iostream>
#include "Functions.h"

using namespace std;

void compareProducts(const Product& a, const Product& b) {
    cout << "Первый товар: " << a.getName()
        << ", цена: " << a.getPrice() << endl;

    cout << "Второй товар: " << b.getName()
        << ", цена: " << b.getPrice() << endl;

    if (a.getPrice() < b.getPrice())
        cout << "Первый товар дешевле." << endl;
    else if (a.getPrice() > b.getPrice())
        cout << "Второй товар дешевле." << endl;
    else
        cout << "Цены одинаковые." << endl;
}
