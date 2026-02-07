#ifndef INTAKE_H
#define INTAKE_H

#include "api.h"
#include "lemlib/api.hpp" // IWYU pragma: keep

// Booleans to keep track of intake state
extern bool intakeRunning;
extern bool scoreRunning;
extern bool matchLoadRunning;

void stopAllIntake();

void intakeIn();

void intakeOut();

void scoreUpper();

void scoreMiddle();

void updateIntakeSpeed();

void matchLoad();

#endif