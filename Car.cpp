#include "Car.h"
#include <iostream>

Car::Car(const std::string& plate, const std::string& brandModel, double startDailyPrice) {
	this->plate =  plate;
	this->brandModel =  brandModel;
	this->startDailyPrice = startDailyPrice;

	if (this->startDailyPrice < 0.0) {
		this->startDailyPrice = 0.0;
	}
}

void Car :: printInformation() const {
	std::cout << "Plate: " << plate << std::endl;
	std::cout << "Brand-Model: " << brandModel << std::endl;
	std::cout << "Start Daily Price: " << startDailyPrice << std::endl;
}