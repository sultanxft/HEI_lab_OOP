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

class Vehicle
{
public:
    std::string name;
    Vehicle(const std::string& name) : name(name) {}
    void display() const { std::cout << "Транспорт: " << name << std::endl; }
};
class Bicycle : public Vehicle
{
public:
    Bicycle(const std::string& name) : Vehicle(name) {}
};
class Car : public Vehicle
{
public:
    Car(const std::string& name) : Vehicle(name) {}
};
class Truck : public Vehicle
{
public:
    Truck(const std::string& name) : Vehicle(name) {}
};
template <typename T>
class PointerArray
{
private:
    T** items;
    int capacity;
public:
    PointerArray(int size) : capacity(size) {
        items = new T * [size];
        for (int i = 0; i < size; i++) {
            items[i] = nullptr;
        }
    }
    ~PointerArray() {
        for (int i = 0; i < capacity; i++) {
            delete items[i];
        }
        delete[] items;
    }
    T*& operator[](int index) {
        if (index < 0 || index >= capacity) {
            throw std::invalid_argument("Неверный индекс: " + std::to_string(index));
        }
        return items[index];
    }
    int size() const { return capacity; }
};

int main()
{
    std::setlocale(LC_ALL, "RU");
    try
    {
        PointerArray<Vehicle> transport(3);
        transport[0] = new Bicycle("Горный велосипед");
        transport[1] = new Car("Седан");
        transport[2] = new Truck("Фура");
        std::cout << "Список транспорта:" << std::endl;
        for (int i = 0; i < transport.size(); i++)
        {
            if (transport[i] != nullptr) transport[i]->display();
        }
        std::cout << "\nПроверка исключения:" << std::endl;
        transport[5] = new Car("Тестовый");
    }
    catch (const std::invalid_argument& e)
    {
        std::cout << "Ошибка: " << e.what() << std::endl;
    }
    return 0;
}
