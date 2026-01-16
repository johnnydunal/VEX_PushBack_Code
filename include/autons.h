#ifndef AUTONS_H
#define AUTONS_H

void skillsAuton();

void rightLongGoalAuton();

void leftLongGoalAuton();

void rightSoloWinPointAuton();

void leftSoloWinPointAuton();

extern void (*autons[5])(); // Array of auton function pointers

#endif