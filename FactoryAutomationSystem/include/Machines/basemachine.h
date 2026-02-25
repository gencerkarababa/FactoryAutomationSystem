#pragma once

#include <iostream>
#include <string>
using namespace std;

class BaseMachine {
protected:
	int id;
	string model;
	double energyConsumption;
	bool isRunning;
	double price;

public:
	// CONSTRUCTOR
	BaseMachine(int _id, string _model, double _energyConsumption, double _price);

	// DESTRUCTOR
	virtual ~BaseMachine() {}

	// FUNCTIONS
	virtual void startMachine();
	virtual void stopMachine();
	virtual void performTask() = 0;
	virtual void displayInfo() const;

	// GETTERS
	int getId() const { return id; }
	double getEnergyConsumption() const { return energyConsumption; }
	bool getIsRunning() const { return isRunning; }
	double getPrice() const { return price; }
};










