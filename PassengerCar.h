#pragma once
#include "Car.h"
#include <string>
class PassengerCar : public Car
{
public:
	PassengerCar(const std::string& plate, const std::string& brandModel, double startDailyPrice, bool automaticDrive);
	
public:
	double rentCalculate(int dayCount) const override;
	void printInformation() const override;

private:
	bool automaticDrive;
};

