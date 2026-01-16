#ifndef AUTON_SELECTOR_H
#define AUTON_SELECTOR_H

#include <string>

extern const int AUTON_COUNT;
extern int selectedAuton;
extern std::string autonNames[5];

void selectAuton();
void showSpecs();

#endif