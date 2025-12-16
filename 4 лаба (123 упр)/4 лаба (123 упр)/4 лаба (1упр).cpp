#include <iostream>
#include <locale>

using namespace std;

class A {
public:
    void hello() {
        cout << "Привет из A!\n";
    }
};
 
class B : virtual public A {
};
class C : virtual public A {
};

// Класс D наследует B и C
// Внутри D теперь ОДНА общая A
class D : public B, public C {
};

int main() {
    setlocale(LC_ALL, "");

    D d;
    d.hello();  

    return 0;
}

// virtual гарантирует, что при ромбовидном наследовании
// в самом нижнем классе будет создана ОДНА общая A,
// а не две разные копии. Это устраняет неоднозначность вызовов.