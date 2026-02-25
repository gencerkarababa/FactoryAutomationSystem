#pragma once

#include "Machines/basemachine.h"

class RobotArm : public BaseMachine { // inheritance
private:
	int axisCount;
public:
	//Constructor
	RobotArm(int _id, string _model, double _energyConsumption, double _price, int _axisCount);

	void performTask() override;
	void displayInfo() const override;

};
