#include "Management/automationmanager.h"

// Consturctor
AutomationManager::AutomationManager() {}

// Destructor
AutomationManager::~AutomationManager() {
	for (BaseMachine* machine : machines) {
		delete machine;
	}
	machines.clear();
}

void AutomationManager::addMachine(BaseMachine* machine) {
	if (machine == nullptr) {
		throw std::invalid_argument("Machine pointer cannot be null.");
	}
	machines.push_back(machine);
}

bool AutomationManager::removeMachine(int id) {
	for (auto it = machines.begin(); it != machines.end(); ++it) {
		if ((*it)->getId() == id) {
			delete *it;
			machines.erase(it);
			return true;
		}
	}
	return false;
}

bool AutomationManager::updateMachine(int id, BaseMachine* newMachine) {
	for (size_t i = 0; i < machines.size(); ++i) {
		if (machines[i]->getId() == id) {
			delete machines[i];       
			machines[i] = newMachine; 
			return true;
		}
	}
	delete newMachine;
	return false;
}

double AutomationManager::calculateCurrentPowerLoad() const {
	double totalLoad = 0.0;
	for (const BaseMachine* machine : machines) {
		if (machine->getIsRunning()) {
			totalLoad += machine->getEnergyConsumption();
		}
	}
	return totalLoad;
}

double AutomationManager::calculateTotalValue() const {
	double totalValue = 0.0;
	for (const BaseMachine* machine : machines) {
		totalValue += machine->getPrice();
	}
	return totalValue;
}

void AutomationManager::startAllMachines() {
	for (BaseMachine* machine : machines) {
		machine->startMachine(); // polymorphism (startMachine farklý türlerde farklý davranýr)
	}
}

void AutomationManager::stopAllMachines() {
	for (BaseMachine* machine : machines) {
		machine->stopMachine(); // polymorphism (stopMachine farklý türlerde farklý davranýr)
	}
}

void AutomationManager::executeAllTasks() {
	for (BaseMachine* machine : machines) {
		machine->performTask(); // polymorphism (performTask farklý türlerde farklý davranýr)
	}
}

void AutomationManager::displayAllMachines() const {
	for (const BaseMachine* machine : machines) {
		machine->displayInfo(); // polymorphism (displayInfo farklý türlerde farklý davranýr)
		cout << "------------------------" << endl;
	}
}