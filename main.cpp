#include "VehicleManager.h"
#include <iostream>

int main() {
    VehicleManager manager;
    int choice;

    do {
        std::cout << "\n=======================================================\n";
        std::cout << "  VEHICLE REGISTRATION & OWNER SYSTEM\n";
        std::cout << "=======================================================\n";
        std::cout << "1. Add New Vehicle Record\n";
        std::cout << "2. Display All Registered Vehicles\n";
        std::cout << "3. Search Vehicle by Plate / Owner Name\n";
        std::cout << "4. Exit Program\n";
        std::cout << "=======================================================\n";
        std::cout << "Enter your choice (1-4): ";
        
        while (!(std::cin >> choice) || choice < 1 || choice > 4) {
            std::cout << "Invalid selection! Enter a number between 1 and 4: ";
            std::cin.clear();
            std::cin.ignore(1000, '\n');
        }

        switch (choice) {
            case 1:
                manager.addVehicle();
                break;
            case 2:
                manager.displayAllVehicles();
                break;
            case 3:
                manager.searchVehicle();
                break;
            case 4:
                std::cout << "\nExiting the system. Thank you!\n";
                break;
        }
    } while (choice != 4);

    return 0;
}