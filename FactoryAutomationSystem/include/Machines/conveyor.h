#pragma once

#include "Machines/basemachine.h"

class Conveyor : public BaseMachine { // inheritance
private:
	double beltSpeed;
public:
	// Constructor
	Conveyor(int _id, string _model, double _energyConsumption, double _price, double _beltSpeed);

	void performTask() override;
	void displayInfo() const override;

};