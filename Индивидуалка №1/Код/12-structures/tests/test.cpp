#include <cassert>
#include <cmath>
#include <iostream>
#include <string>
#include <vector>

struct Product { std::string name; std::string type; double price; };

bool contains_russian_a(const std::string& text) {
    return text.find("а") != std::string::npos || text.find("А") != std::string::npos;
}

std::vector<Product> select_products(const std::vector<Product>& p) {
    double average = 0;
    for (const auto& item : p) average += item.price;
    average /= p.size();
    std::vector<Product> result;
    for (const auto& item : p)
        if (std::fabs(item.price - average) <= 500 && !contains_russian_a(item.name)) result.push_back(item);
    return result;
}

int main() {
    const std::vector<Product> products{
        {"Хлеб", "продукты", 100},
        {"Молоко", "продукты", 500},
        {"Сахар", "продукты", 1000}
    };
    const auto result = select_products(products);
    assert(result.size() == 2);
    assert(result[0].name == "Хлеб");
    assert(result[1].name == "Молоко");
    std::cout << "All structure tests passed\n";
}
