#pragma once

#include <vector>
#include "Machines/basemachine.h"

class AutomationManager {
private:
	vector<BaseMachine*> machines; // polymorphism (basemachine ve türevlerini tutuyor)
public:
    // Constructor
    AutomationManager();
    // Destructor
    ~AutomationManager();

    void addMachine(BaseMachine* machine);
    bool removeMachine(int id);
	bool updateMachine(int id, BaseMachine* newMachine);
    double calculateCurrentPowerLoad() const;
	double calculateTotalValue() const;

    void startAllMachines();
	void stopAllMachines();
	void executeAllTasks();
    void displayAllMachines() const;
};



