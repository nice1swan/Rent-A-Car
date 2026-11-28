#pragma once
#include "Car.h"

class ElectricVehicle : public Car
{
public:
	ElectricVehicle(const std::string& plate, const std::string& brandModel, double startDailyPrice, int batteryCapacity);

public:
	double rentCalculate(int dayCount) const override;
	void printInformation() const override;

private:
	int batteryCapacity;
};

