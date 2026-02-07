#include "main.h"
#include "lemlib/api.hpp" // IWYU pragma: keep
#include "pros/misc.h"
#include "pros/motors.h"


/**
 * Runs initialization code. This occurs as soon as the program is started.
 *
 * All other competition modes are blocked by initialize; it is recommended
 * to keep execution time for this mode under a few seconds.
 */
void initialize() {
    pros::lcd::initialize(); // initialize brain screen
    chassis.calibrate(); // calibrate sensors

    // the default rate is 50. however, if you need to change the rate, you
    // can do the following.
    // lemlib::bufferedStdout().setRate(...);
    // If you use bluetooth or a wired connection, you will want to have a rate of 10ms

    // for more information on how the formatting for the loggers
    // works, refer to the fmtlib docs

    // thread to for brain screen and position logging
    
    
    pros::Task screenTask([&]() {
        while (true) {

            // print robot location to the brain screen
            pros::lcd::print(0, "X: %f", chassis.getPose().x); // x
            pros::lcd::print(1, "Y: %f", chassis.getPose().y); // y
            pros::lcd::print(2, "Theta: %f", chassis.getPose().theta); // heading
            // log position telemetry
            lemlib::telemetrySink()->info("Chassis pose: {}", chassis.getPose());
            // delay to save resources
            pros::delay(50);
        }
    });
    
}

/**
 * Runs while the robot is disabled
 */
void disabled() {

    showSpecs(); // shows stuff like controller battery level

    // Runs function that will allow auton selection using controller
    selectAuton();
}

/**
 * runs after initialize if the robot is connected to field control
 */
void competition_initialize() 
{
    //
}

// get a path used for pure pursuit
// this needs to be put outside a function
ASSET(example_txt); // '.' replaced with "_" to make c++ happys

/**
 * Runs during auto
 */
void autonomous() {

    chassis.setPose(0, 0, 0);

    // TODO: Remember to tune PID before coding auton!

    // Runs the Selected Auton
    autons[selectedAuton]();
}

/**
 * Runs in driver control
 */
void opcontrol() {
    
    // loop to continuously update motors
    while (true) {
        
        if (controller.get_digital_new_press(pros::E_CONTROLLER_DIGITAL_R2)) { // Intake IN
            intakeIn();
        }
        else if (controller.get_digital_new_press(pros::E_CONTROLLER_DIGITAL_B)) { // Intake OUT
            intakeOut();
        }
        else if (controller.get_digital_new_press(pros::E_CONTROLLER_DIGITAL_R1)) { // Scoring LONG GOAL
            scoreUpper();
        }
        else if (controller.get_digital_new_press(pros::E_CONTROLLER_DIGITAL_L1)) { // Scoring MIDDLE GOAL
            scoreMiddle();
        }
        else if(controller.get_digital_new_press(pros::E_CONTROLLER_DIGITAL_A)) {
            stopAllIntake();
        }
        else if(controller.get_digital_new_press(pros::E_CONTROLLER_DIGITAL_X)) {
            matchLoad();
        }

        // get joystick positions
        int leftY = controller.get_analog(pros::E_CONTROLLER_ANALOG_LEFT_Y);
        int rightX = controller.get_analog(pros::E_CONTROLLER_ANALOG_RIGHT_X);

        // move the chassis with arcade drive
        chassis.arcade(leftY, rightX);

        // TODO: Possibly try curvature drive out later:
        // chassis.curvature(leftY, rightX);

        // delay to save resources
        pros::delay(20);
    }
}