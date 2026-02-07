#include "main.h"

// booleans that keep track of intake state
bool intakeRunning = false;
bool scoreRunning = false;
bool matchLoadRunning = false;

int intakeMaxSpeed = 127;

int slowIntakeSpeed = 30; // currently not used

void stopAllIntake() // turns intake and scoring off
{
    intakeMotor1.brake();
    intakeMotor2.brake();
    scoreMotor.brake();
    scorePiston.set_value(false);
    scoreRunning = false;
    intakeRunning = false;
}

void matchLoad() // Toggle the match loader
{
    if(matchLoadRunning)
    {
        matchLoaderPiston.set_value(false);
        matchLoadRunning = false;
    }
    else 
    {
        matchLoaderPiston.set_value(true);
        matchLoadRunning = true;
    }
}

void intakeIn() // turns intake on
{
    if(intakeRunning)
    {
        stopAllIntake();
    }
    else
    {
        intakeMotor1.move(intakeMaxSpeed);
        intakeMotor2.move(intakeMaxSpeed);
        intakeRunning = true;
        if(!scoreRunning){ // make score motor move back slowly while intake is running
            scoreMotor.move(-127);
        }
    }
}

void intakeOut() // Reverses intake for scoring lower goal
{
    if(intakeRunning)
    {
        stopAllIntake();
    }
    else 
    {
        intakeMotor1.move(-intakeMaxSpeed);
        intakeMotor2.move(-intakeMaxSpeed);
        intakeRunning = true;
    }
}

void scoreUpper() // Starts scoring on upper goal
{
    if(scoreRunning)
    {
        scoreMotor.brake();
        scoreRunning = false;
        scorePiston.set_value(false);
    }
    else 
    {
        scorePiston.set_value(true);
        scoreMotor.move(127);
        scoreRunning = true;
    }
    //updateIntakeSpeed();
}

void scoreMiddle() // starts scoring on middle goal
{
    if(intakeRunning)
    {
        stopAllIntake();
        intakeRunning = false;
    }
    else 
    {
        intakeMotor1.move(intakeMaxSpeed);
        intakeMotor2.move(-intakeMaxSpeed);
        intakeRunning = true;
    }
    //updateIntakeSpeed();
}

void updateIntakeSpeed() // Update intake speed if scoring system is turned on
{
    /*
        NOT CURRENTLY IN USE!
    */
    if(scoreRunning && intakeRunning)
    {
        // intake motors move fast
        //intakeMotors.move(-127);
    }
    else if(!scoreRunning && intakeRunning)
    {
        // intake motors move slow
        //intakeMotors.move(slowIntakeSpeed);
    }
}