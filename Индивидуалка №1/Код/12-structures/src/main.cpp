#include <cmath>
#include <iostream>
#include <string>
#include <vector>

struct Product {
    std::string name;
    std::string type;
    double price;
};

bool contains_russian_a(const std::string& text) {
    return text.find("а") != std::string::npos || text.find("А") != std::string::npos;
}

std::vector<Product> select_products(const std::vector<Product>& products) {
    double average = 0;
    for (const Product& product : products) average += product.price;
    average /= products.size();

    std::vector<Product> result;
    for (const Product& product : products)
        if (std::fabs(product.price - average) <= 500.0 && !contains_russian_a(product.name))
            result.push_back(product);
    return result;
}

int main() {
    int n;
    std::cin >> n;
    std::cin.ignore();
    std::vector<Product> products(n);
    for (Product& product : products) {
        std::getline(std::cin, product.name);
        std::getline(std::cin, product.type);
        std::cin >> product.price;
        std::cin.ignore();
    }
    for (const Product& product : select_products(products))
        std::cout << product.name << " | " << product.type << " | " << product.price << '\n';
}
