#ifndef VEHICLEMANAGER_H
#define VEHICLEMANAGER_H
#include "Vehicle.h"
#include <vector>
#include <string>

class VehicleManager {
private:
    std::vector<Vehicle> vehicles;
    const std::string filename = "records.txt";
    void loadFromFile();
    void saveToFile();
public:
    VehicleManager();
    void addVehicle();
    void displayAllVehicles() const;
    void searchVehicle() const;
};
#endif