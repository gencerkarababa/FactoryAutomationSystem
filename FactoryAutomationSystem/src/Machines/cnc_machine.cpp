#include "Machines/cnc_machine.h"

// Constructor
CNCMachine::CNCMachine(int _id, string _model, double _energyConsumption, double _price, int _numberOfTools) 
	: BaseMachine(_id, _model, _energyConsumption, _price) // inheritance (önce ata)
{
	numberOfTools = _numberOfTools;
}

void CNCMachine::performTask() {
	if (isRunning) {
		cout << "CNC Machine " << id << " is performing machining tasks with " << numberOfTools << " tools." << endl;
	}
	else {
		cout << "CNC Machine " << id << " is not running. Please start the machine first." << endl;
	}
}

void CNCMachine::displayInfo() const {
	BaseMachine::displayInfo();
	cout << "Number of Tools: " << numberOfTools << endl;
}