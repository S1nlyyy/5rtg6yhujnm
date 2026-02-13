#include "Dealership.h"

void Dealership::addCar(const Car& car) {
    inventory.push_back(car);
}

void Dealership::removeCar(const std::string& name) {
   
    inventory.erase(std::remove_if(inventory.begin(), inventory.end(),
        [&name](const Car& c) { return c.getName() == name; }), inventory.end());
}

void Dealership::displayAll() const {
    if (inventory.empty()) {
        std::cout << "Inventory is empty." << std::endl;
        return;
    }
    for (const auto& car : inventory) {
        car.display();
    }
}

void Dealership::sortByPrice() {
    std::sort(inventory.begin(), inventory.end(), SortByPrice());
}

void Dealership::sortByYear() {
    std::sort(inventory.begin(), inventory.end(), SortByYear());
}

void Dealership::findByName(const std::string& name) const {
    
    auto it = std::find_if(inventory.begin(), inventory.end(),
        [&name](const Car& c) { return c.getName() == name; });

    if (it != inventory.end()) {
        std::cout << "Match found: ";
        it->display();
    }
    else {
        std::cout << "Car '" << name << "' not found." << std::endl;
    }
}