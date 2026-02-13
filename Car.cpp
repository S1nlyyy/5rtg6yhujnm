#include "Car.h"

Car::Car(std::string n, int y, double ev, double p)
    : name(n), year(y), engineVolume(ev), price(p) {
}

void Car::display() const {
    std::cout << "Model: " << name
        << " | Year: " << year
        << " | Engine: " << engineVolume
        << "L | Price: $" << price << std::endl;
}