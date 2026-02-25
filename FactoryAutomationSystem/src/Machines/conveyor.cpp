#include "Machines/conveyor.h"

// Constructor
Conveyor::Conveyor(int _id, string _model, double _energyConsumption, double _price, double _beltSpeed)
	: BaseMachine(_id, _model, _energyConsumption, _price) // inheritance (önce ata)
{
	beltSpeed = _beltSpeed;
}

void Conveyor::performTask() {
	if (isRunning) {
		cout << "Conveyor " << id << " is moving items at " << beltSpeed << " m/s." << endl;
	}
	else {
		cout << "Conveyor " << id << " is not running. Please start the machine first." << endl;
	}
}

void Conveyor::displayInfo() const {
	BaseMachine::displayInfo();
	cout << "Belt Speed: " << beltSpeed << " m/s" << endl;
}