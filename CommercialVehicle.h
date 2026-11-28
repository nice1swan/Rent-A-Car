#pragma once
#include "Car.h"
class CommercialVehicle : public Car
{ 
public:
	CommercialVehicle(const std::string& plate, const std::string& brandModel, double startDailyPrice, double loadCapacity);

public:
	double rentCalculate(int dayCount) const override;
	void printInformation() const override;

private:
	double loadCapacity;
};

