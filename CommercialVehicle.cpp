#include "CommercialVehicle.h"
#include <iostream>
CommercialVehicle::CommercialVehicle(const std::string& plate, const std::string& brandModel, double startDailyPrice, double loadCapacity) : Car(plate, brandModel, startDailyPrice) {
	this->loadCapacity = loadCapacity;

	if (loadCapacity < 0.0) {
		this -> loadCapacity = 0.0;
	}	
}

double CommercialVehicle::rentCalculate(int dayCount) const {
	if (dayCount <= 0) {
		return 0.0;
	}
	else {
		return (startDailyPrice * dayCount) + (dayCount* 250 * loadCapacity);
	}
}

void CommercialVehicle ::printInformation() const {
	Car::printInformation();
	std::cout << "Load Capacity: " << loadCapacity << " Tons"<< std::endl;
}