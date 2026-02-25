#include <iostream>
#include "Management/automationmanager.h"
#include "Machines/basemachine.h"
#include "Machines/robot_arm.h"
#include "Machines/conveyor.h"
#include "Machines/cnc_machine.h"
#include "Exceptions/machine_exception.h"

using namespace std;

int main()
{
    try
    {
        AutomationManager factoryManager;

        factoryManager.addMachine(new RobotArm(1, "RA-1000", 5.0, 15000.0, 6));
        factoryManager.addMachine(new CNCMachine(2, "CNC-500", 10.0, 25000.0, 5));
        factoryManager.addMachine(new Conveyor(3, "CV-200", 2.0, 8000.0, 10));
        //factoryManager.addMachine(new RobotArm(4, "RX-1000", 3.0, -500.0, 4)); // hatali

        cout << "--- FACTORY INVENTORY ---" << endl;
        factoryManager.displayAllMachines();

        cout << "\n--- STARTING OPERATIONS ---" << endl;
        factoryManager.startAllMachines();

		cout << "\n--- EXECUTING TASKS ---" << endl;
		factoryManager.executeAllTasks();

		cout << "\n--- CURRENT POWER LOAD ---" << endl;
		double powerLoad = factoryManager.calculateCurrentPowerLoad();
		cout << "Total Power Load: " << powerLoad << " kW" << endl;

        cout << "\n--- FINANCIAL REPORT ---" << endl;
        double total = factoryManager.calculateTotalValue();
        cout << "Total Factory Asset Value: $" << total << endl;
    }
    catch (const MachineException& e)
    {
        // özel fýrlattýðýmýz hatalar
        cerr << "\n[FACTORY ERROR]: " << e.what() << endl;
        cerr << "Operation canceled, please check the data." << endl;
        return 1;
    }
    catch (const exception& e)
    {
        // genel hatalar
        cerr << "\n[SYSTEM ERROR]: " << e.what() << endl;
        return 1;
    }

    return 0;
}