#include <iostream>
#include <string>
class Product {
public:
    std::string name;
    int quantity;
};
int main() {
    Product item{ "Notebook", 5 };
    std::cout << item.name << ": " << item.quantity << '\n';
}

