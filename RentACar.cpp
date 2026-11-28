#include <iostream>
#include <vector>
#include <fstream>
#include <sstream>
#include <string>

#include "Car.h"
#include "PassengerCar.h"
#include "CommercialVehicle.h"
#include "ElectricVehicle.h"

int main() {
	std::vector<Car*> fleet;
	std::ifstream file("cars.txt");

	if (!file.is_open()) {
		std::cerr << "Hata: cars.txt dosyasi bulunamadi!" << std::endl;
		return 1;
	}

	std::string line;
	while (std::getline(file, line)) {
		if (line.empty()) continue;

		std::stringstream ss(line);
		std::string type, plate, brandModel, priceStr, extraStr;

		std::getline(ss, type, ',');
		std::getline(ss, plate, ',');
		std::getline(ss, brandModel, ',');
		std::getline(ss, priceStr, ',');
		std::getline(ss, extraStr, ',');

		double startDailyPrice = std::stod(priceStr);


		if (type == "PASSENGER") {
			bool isAuto = (std::stoi(extraStr) == 1);
			fleet.push_back(new PassengerCar(plate, brandModel, startDailyPrice, isAuto));
		}
		else if (type == "COMMERCIAL") {
			double capacity = std::stod(extraStr);
			fleet.push_back(new CommercialVehicle(plate, brandModel, startDailyPrice, capacity));
		}
		else if (type == "ELECTRIC") {
			int battery = std::stoi(extraStr);
			fleet.push_back(new ElectricVehicle(plate, brandModel, startDailyPrice, battery));
		}
	}

	file.close();

	int rentDays = 5;
	std::cout << "=== VEHICLES (" << fleet.size() << " Car) ===" << std::endl << std::endl;

	for (const auto& car : fleet) {
		car->printInformation();
		std::cout << rentDays << " Daily Rent: " << car->rentCalculate(rentDays) << " TL" << std::endl;
		std::cout << "----------------------------------------" << std::endl;
	}

	for (Car* car : fleet) {
		delete car; 
	}
	fleet.clear();

	return 0;
}