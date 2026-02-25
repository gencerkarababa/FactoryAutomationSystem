#include "Machines/basemachine.h"
#include "Exceptions/machine_exception.h"

// CONSTRUCTOR
BaseMachine::BaseMachine(int _id, string _model, double _energyConsumption, double _price) {
	if (_price < 0) {
		throw MachineException("Price cannot be negative.");
	}
	id = _id;
	model = _model;
	energyConsumption = _energyConsumption;
	isRunning = false; // Default to not running
	price = _price;
}

void BaseMachine::startMachine() {
	if (!isRunning) {
		isRunning = true;
		cout << "Machine " << id << " started." << endl;
	}
	else {
		cout << "Machine " << id << " is already running." << endl;
	}
}

void BaseMachine::stopMachine() {
	if (isRunning) {
		isRunning = false;
		cout << "Machine " << id << " stopped." << endl;
	}
	else {
		cout << "Machine " << id << " is already stopped." << endl;
	}
}

void BaseMachine::displayInfo() const {
	cout << "Machine ID: " << id << endl;
	cout << "Model: " << model << endl;
	cout << "Energy Consumption: " << energyConsumption << " kWh" << endl;
	cout << "Status: " << (isRunning ? "Running" : "Stopped") << endl;
	cout << "Price: $" << price << endl;
}


