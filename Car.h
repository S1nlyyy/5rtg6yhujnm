#ifndef CAR_H
#define CAR_H

#include <string>
#include <iostream>

class Car {
private:
    std::string name;
    int year;
    double engineVolume;
    double price;

public:
    Car(std::string n, int y, double ev, double p);

    // Гетери для доступу до приватних полів
    std::string getName() const { return name; }
    int getYear() const { return year; }
    double getEngineVolume() const { return engineVolume; }
    double getPrice() const { return price; }

    void display() const;
};

#endif
