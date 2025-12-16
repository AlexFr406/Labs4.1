#include <iostream>
#include <string>
#include <memory>

using namespace std;

// Базовый интерфейс стратегии скидки
class IDiscountStrategy {
public:
    virtual ~IDiscountStrategy() = default;
    virtual double apply(double basePrice) const = 0;
};

// Стратегия "без скидки"
class NoDiscountStrategy : public IDiscountStrategy {
public:
    double apply(double basePrice) const override {
        return basePrice;
    }
};

// Класс товара
class Product {
private:
    string name;
    double basePrice;
    shared_ptr<IDiscountStrategy> discount;

public:
    Product(const string& name, double basePrice, shared_ptr<IDiscountStrategy> discount)
        : name(name), basePrice(basePrice), discount(std::move(discount))
    {
    }

    double getFinalPrice() const {
        return discount->apply(basePrice);
    }

    // ✔ Решение: перегрузка оператора вывода <<
    friend ostream& operator<<(ostream& os, const Product& p) {
        os << p.name
            << " | базовая цена: " << p.basePrice
            << " | итоговая цена: " << p.getFinalPrice();
        return os;
    }
};

int main() {
    setlocale(LC_ALL, "");

    // Создаём товар
    auto noDisc = make_shared<NoDiscountStrategy>();
    Product p("Телефон", 30000, noDisc);

    // ✔ Используем перегруженный оператор <<
    cout << "Вывод товара с помощью operator<<:\n";
    cout << p << endl;

    return 0;
}
//ПРОБЛЕМА: вывод длинный, неудобный и дублируется по всему коду
//cout << "Товар: " << endl;
//cout << "Название: " << p.getName() << endl;
//cout << "Базовая цена: " << p.getBasePrice() << endl;
//cout << "Итоговая цена: " << p.getFinalPrice() << endl;