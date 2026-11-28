#include "ElectricVehicle.h"
#include <iostream>

ElectricVehicle::ElectricVehicle(const std::string& plate, const std::string& brandModel, double startDailyPrice, int bataryCapacity) : Car(plate, brandModel, startDailyPrice) {
	this->batteryCapacity = bataryCapacity;
}

double ElectricVehicle::rentCalculate(int dayCount) const {
	if (dayCount <= 0) {
		return 0.0;
	}
	else {
		if (dayCount >= 7) {
			 return (startDailyPrice * dayCount) * 0.9;
		}
		else {
			return (startDailyPrice * dayCount) * 0.9 - 500;
		}
	}
}

void ElectricVehicle::printInformation() const {
	Car::printInformation();
	std::cout << "Batary Capacity: " << batteryCapacity << " Kwh" << std::endl;
}