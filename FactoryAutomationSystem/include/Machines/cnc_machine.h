#pragma once

#include "Machines/basemachine.h"

class CNCMachine : public BaseMachine { // inheritance
private:
	int numberOfTools;
public:
	// Constructor
	CNCMachine(int _id, string _model, double _energyConsumption, double _price, int _numberOfTools);

	void performTask() override;
	void displayInfo() const override;

};