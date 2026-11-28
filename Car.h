#pragma once
#include <string>
class Car
{
public:
	Car(const std::string& plate, const std::string& brandModel, double startDailyPrice); 
	virtual ~Car() = default;

public:
	virtual double rentCalculate(int dayCount) const = 0;
	virtual void printInformation() const;

protected:
	std::string plate;
	std::string brandModel;
	double startDailyPrice;
};

