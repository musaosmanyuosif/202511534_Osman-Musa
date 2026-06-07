#include "VehicleManager.h"
#include <iostream>
#include <fstream>
#include <sstream>
#include <iomanip>

VehicleManager::VehicleManager() { loadFromFile(); }

void VehicleManager::loadFromFile() {
    vehicles.clear();
    std::ifstream file(filename);
    if (!file.is_open()) return;
    std::string line;
    while (std::getline(file, line)) {
        if (line.empty()) continue;
        std::stringstream ss(line);
        std::string plate, type, yearStr, name, email, phone;
        std::getline(ss, plate, ','); std::getline(ss, type, ','); std::getline(ss, yearStr, ',');
        std::getline(ss, name, ','); std::getline(ss, email, ','); std::getline(ss, phone, ',');
        if(!plate.empty()) {
            int year = 0;
            try { year = std::stoi(yearStr); } catch (...) { year = 0; }
            vehicles.push_back(Vehicle(plate, type, year, name, email, phone));
        }
    }
    file.close();
}

void VehicleManager::saveToFile() {
    std::ofstream file(filename);
    for (const auto& v : vehicles) {
        file << v.getPlateNumber() << "," << v.getVehicleType() << "," << v.getYear() << ","
             << v.getName() << "," << v.getEmail() << "," << v.getPhone() << "\n";
    }
    file.close();
}

void VehicleManager::addVehicle() {
    std::string plate, type, name, email, phone; int year;
    std::cout << "\n===== Add New Vehicle =====\n";
    std::cout << "Enter Plate Number: "; std::cin >> plate;
    std::cout << "Enter Vehicle Type: "; std::cin >> type;
    std::cout << "Enter Manufacture Year: ";
    while (!(std::cin >> year) || year < 1800 || year > 2026) {
        std::cout << "Invalid year! Re-enter: "; std::cin.clear(); std::cin.ignore(1000, '\n');
    }
    std::cout << "Enter Owner Name: "; std::cin.ignore(); std::getline(std::cin, name);
    std::cout << "Enter Owner Email: "; std::cin >> email;
    std::cout << "Enter Owner Phone: "; std::cin >> phone;
    vehicles.push_back(Vehicle(plate, type, year, name, email, phone));
    saveToFile();
    std::cout << "Record saved successfully!\n";
}

void VehicleManager::displayAllVehicles() const {
    if (vehicles.empty()) { std::cout << "\nNo records found.\n"; return; }
    std::cout << "\n" << std::string(95, '=') << "\n";
    std::cout << std::left << std::setw(12) << "Plate" << std::setw(15) << "Type" << std::setw(8)  << "Year" 
              << std::setw(20) << "Owner Name" << std::setw(25) << "Email" << std::setw(15) << "Phone" << "\n";
    std::cout << std::string(95, '=') << "\n";
    for (const auto& v : vehicles) {
        std::cout << std::left << std::setw(12) << v.getPlateNumber() << std::setw(15) << v.getVehicleType() << std::setw(8) << v.getYear()
                  << std::setw(20) << v.getName() << std::setw(25) << v.getEmail() << std::setw(15) << v.getPhone() << "\n";
    }
    std::cout << std::string(95, '=') << "\n";
}

void VehicleManager::searchVehicle() const {
    if (vehicles.empty()) { std::cout << "\nNo records available to search.\n"; return; }
    std::string searchKey; std::cout << "\nEnter Plate Number or Owner Name to search: ";
    std::cin.ignore(); std::getline(std::cin, searchKey);
    bool found = false;
    for (const auto& v : vehicles) {
        if (v.getPlateNumber() == searchKey || v.getName() == searchKey) {
            std::cout << "\nRecord Found:\n----------------------------------------\n"
                      << "Plate: " << v.getPlateNumber() << "\nType: " << v.getVehicleType() << "\nYear: " << v.getYear()
                      << "\nOwner: " << v.getName() << "\nEmail: " << v.getEmail() << "\nPhone: " << v.getPhone() << "\n----------------------------------------\n";
            found = true;
        }
    }
    if (!found) std::cout << "\nNo record matches: " << searchKey << "\n";
}