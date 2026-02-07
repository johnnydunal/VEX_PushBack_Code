#include "main.h"


// Some Possible Functions (for auton):

// DRIVING
//chassis.moveToPoint(0, 10, 9999);
//chassis.moveToPose(0, 10, 90, 9999); (btw don't use this one too much, less efficient, althoug sometimes quite good)

// TURNING
//chassis.turnToHeading(180, 99999);
//chassis.turnToPoint(53, 53, 1000);
//chassis.swingToHeading(180, DriveSide::RIGHT, 99999);
//chassis.swingToPoint(180, DriveSide::RIGHT, 99999);

//pros::delay(1000);

// TODO: Remember to tune PID before coding auton!
// TODO: Look into using LemLib's Pure Pursuit Feature


void skillsAuton() // Auton 0
{
    // Skills auton code goes here

    chassis.moveToPoint(0, 12, 5000);
    chassis.moveToPoint(0, -20, 20000, {.forwards = false});

}

void rightLongGoalAuton() // Auton 1
{
    // Right long goal auton code goes here

    pros::delay(5000);
    controller.rumble(".-");
}

void leftLongGoalAuton() // Auton 2
{
    // Left long goal auton code goes here

    pros::delay(5000);
    controller.rumble(".-.");
}

void rightSoloWinPointAuton() // Auton 3
{
    // Right solo win point auton code goes here

    pros::delay(5000);
    controller.rumble(".-.-");
}

void leftSoloWinPointAuton() // Auton 4
{
    // Left solo win point auton code goes here

    pros::delay(5000);
    controller.rumble(".-.-.");
}

void noAuton() // Auton 4
{
    // Left solo win point auton code goes here

    pros::delay(5000);
    controller.rumble(".-.-.");
}

// Array of pointers to the auton functions
void (*autons[6])() = { skillsAuton, rightLongGoalAuton, leftLongGoalAuton, rightSoloWinPointAuton, leftSoloWinPointAuton, noAuton};