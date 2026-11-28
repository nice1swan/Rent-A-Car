#include "PassengerCar.h"
#include <iostream>

PassengerCar::PassengerCar(const std::string& plate, const std::string& brandModel, double startDailyPrice, bool automaticDrive) : Car(plate, brandModel, startDailyPrice) {
	this->automaticDrive = automaticDrive;
}

double PassengerCar::rentCalculate(int dayCount) const  {
	if (dayCount <= 0) {
		return 0.0;
	}

	else{
		if (automaticDrive == false)
			return startDailyPrice * dayCount;
		else
			return (startDailyPrice * dayCount) * 1.15;
	}
}

void PassengerCar::printInformation() const {
	Car::printInformation();
	std::cout << "Transmission: " << (automaticDrive ? "Automatic" : "Manual") << std::endl;
}