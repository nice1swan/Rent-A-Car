#pragma once
#include "Car.h"
#include <string>
class PassengerCar : public Car
{
public:
	PassengerCar(std::string plate, std::string brandModel, double startDailyPrice, bool automaticDrive);
	
public:
	double rentCalculate() const;
	void printInformation() const;

private:
	bool automaticDrive;
};

