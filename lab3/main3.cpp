#include <iostream>
#include <vector>
#include <algorithm>
#include <numeric>
#include <string>
#include <cmath>
#include <random>
#include <iomanip>
#include <fstream>
#include <unordered_map>
#include <map>
#include <queue>
#include <stack>
#include <set>
#include <cstdlib>
#include <cctype>
#include <bitset>
#include <climits>
class Detail {
protected:
    Detail(const std::string& name, double weight) : name(name), weight(weight) {}
public:
    virtual ~Detail() = default;
    virtual void showInfo() const {
        std::cout << "Деталь: " << name << ", вес: " << weight << " кг\n";
    }
    virtual double getWeight() const {
        return weight;
    }
    static std::unique_ptr<Detail> create(const std::string& name, double weight) {
        return std::unique_ptr<Detail>(new Detail(name, weight));
    }
protected:
    std::string name;
    double weight;
};
class Assembly : public Detail {
protected:
    Assembly(const std::string& name) : Detail(name, 0) {}
public:
    void addComponent(std::unique_ptr<Detail> component) {
        components.push_back(std::move(component));
    }
    void showInfo() const override {
        std::cout << "Сборка: " << name << ", компонентов: " << components.size() << "\n";
        for (const auto& comp : components) {
            std::cout << "  - ";
            comp->showInfo();
        }
    }
    double getWeight() const override {
        double total = 0;
        for (const auto& comp : components) {
            total += comp->getWeight();
        }
        return total;
    }
    static std::unique_ptr<Assembly> create(const std::string& name) {
        return std::unique_ptr<Assembly>(new Assembly(name));
    }
private:
    std::vector<std::unique_ptr<Detail>> components;
};
int main() {
    std::setlocale(LC_ALL, "RU");
    std::vector<std::unique_ptr<Detail>> storage;
    storage.push_back(Detail::create("Болт", 0.1));
    storage.push_back(Detail::create("Гайка", 0.05));
    storage.push_back(Detail::create("Шайба", 0.02));
    auto engine = Assembly::create("Двигатель");
    engine->addComponent(Detail::create("Поршень", 1.2));
    engine->addComponent(Detail::create("Коленвал", 3.5));
    storage.push_back(std::move(engine));
    std::cout << "Информация об объектах\n";
    for (size_t i = 0; i < storage.size(); i++) {
        storage[i]->showInfo();
        std::cout << "Общий вес: " << storage[i]->getWeight() << " кг\n\n";
    }
    return 0;
}
