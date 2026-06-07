#ifndef VEHICLE_H
#define VEHICLE_H
#include "Owner.h"
#include <string>

class Vehicle {
private:
    std::string plateNumber;
    std::string vehicleType;
    int year;
    Owner owner;
public:
    Vehicle(std::string plate, std::string type, int yr, std::string oName, std::string oEmail, std::string oPhone)
        : plateNumber(plate), vehicleType(type), year(yr), owner(oName, oEmail, oPhone) {}

    std::string getPlateNumber() const { return plateNumber; }
    std::string getVehicleType() const { return vehicleType; }
    int getYear() const { return year; }
    std::string getName() const { return owner.getName(); }
    std::string getEmail() const { return owner.getEmail(); }
    std::string getPhone() const { return owner.getPhone(); }
};
#endif