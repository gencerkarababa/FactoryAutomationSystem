#include "Machines/robot_arm.h"

// Constructor
RobotArm::RobotArm(int _id, string _model, double _energyConsumption, double _price, int _axisCount) 
	: BaseMachine(_id, _model, _energyConsumption, _price) // inheritance (önce ata)
{
	axisCount = _axisCount;
}

void RobotArm::performTask() {
	if (isRunning) {
		cout << "Robot Arm " << id << " is performing tasks with " << axisCount << " axes." << endl;
	}
	else {
		cout << "Robot Arm " << id << " is not running. Please start the machine first." << endl;
	}
}

void RobotArm::displayInfo() const {
	BaseMachine::displayInfo();
	cout << "Axis Count: " << axisCount << endl;
}