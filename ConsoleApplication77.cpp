#include <iostream>
#include "Dealership.h"

int main() {
    Dealership myAutoShow;

  
    myAutoShow.addCar(Car("Tesla", 2023, 0.0, 60000));
    myAutoShow.addCar(Car("Ford", 2018, 5.0, 25000));
    myAutoShow.addCar(Car("Mazda", 2021, 2.0, 30000));

    std::cout << "All cars:" << std::endl;
    myAutoShow.displayAll();

    std::cout << "\nSorted by price (ascending):" << std::endl;
    myAutoShow.sortByPrice();
    myAutoShow.displayAll();

    std::cout << "\nSearching for 'Ford':" << std::endl;
    myAutoShow.findByName("Ford");

    std::cout << "\nRemoving 'Tesla'..." << std::endl;
    myAutoShow.removeCar("Tesla");
    myAutoShow.displayAll();

    return 0;
}