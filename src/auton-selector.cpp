#include "main.h"
#include <string>

const int AUTON_COUNT = 6;
int selectedAuton = 5; // Ensure this is set to the right auton before downloading code!

std::string autonNames[AUTON_COUNT] = {"Skills", "Right - Long Goal", "Left - Long Goal", "Right - Solo Win Point", "Left - Solo Win Point", "No Auton"};

void selectAuton()
{

    /*
    while(true){

        if (controller.get_digital_new_press(pros::E_CONTROLLER_DIGITAL_RIGHT)) {
            selectedAuton = (selectedAuton + 1) % AUTON_COUNT;
            controller.rumble(".");
        } else if (controller.get_digital_new_press(pros::E_CONTROLLER_DIGITAL_LEFT)) {
            selectedAuton = (selectedAuton - 1 + AUTON_COUNT) % AUTON_COUNT;
            controller.rumble(".");
        }

        controller.print(0, 0, "Auton: %s", autonNames[selectedAuton]);
        
        pros::delay(50);
    }

    controller.clear();
    */
}

void showSpecs()
{
    // controller.print(3, 0, "Controller Battery Level: %d", controller.get_battery_level());
}