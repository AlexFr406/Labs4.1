#include <iostream>
#include <clocale>
#include <windows.h>

#include "Product.h"
#include "Functions.h"

using namespace std;

int main() {
    // ФИКС КИРИЛЛИЦЫ В WINDOWS
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    setlocale(LC_ALL, "Russian");

    string name1, name2;
    double price1, price2;

    cout << "Введите название первого товара: ";
    getline(cin, name1);

    cout << "Введите цену первого товара: ";
    cin >> price1;
    cin.ignore();

    cout << "Введите название второго товара: ";
    getline(cin, name2);

    cout << "Введите цену второго товара: ";
    cin >> price2;

    Product p1(name1, price1);
    Product p2(name2, price2);

    compareProducts(p1, p2);

    return 0;
}
