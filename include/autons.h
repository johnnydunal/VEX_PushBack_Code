#ifndef AUTONS_H
#define AUTONS_H

void skillsAuton();

void rightLongGoalAuton();

void leftLongGoalAuton();

void rightSoloWinPointAuton();

void leftSoloWinPointAuton();

void noAuton();

extern void (*autons[6])(); // Array of auton function pointers

#endif