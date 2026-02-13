#ifndef DEALERSHIP_H
#define DEALERSHIP_H

#include <vector>
#include <algorithm>
#include <string>
#include "Car.h"

struct SortByPrice {
    bool operator()(const Car& a, const Car& b) const {
        return a.getPrice() < b.getPrice();
    }
};

struct SortByYear {
    bool operator()(const Car& a, const Car& b) const {
        return a.getYear() > b.getYear(); // Від новіших до старіших
    }
};

class Dealership {
private:
    std::vector<Car> inventory;

public:
    void addCar(const Car& car);
    void removeCar(const std::string& name);
    void displayAll() const;

    void sortByPrice();
    void sortByYear();

   
    void findByName(const std::string& name) const;
};

#endif