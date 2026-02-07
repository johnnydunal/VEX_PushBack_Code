#ifndef ROBOT_CONFIG_H
#define ROBOT_CONFIG_H

#include "api.h"
#include "lemlib/api.hpp" // IWYU pragma: keep

extern pros::Controller controller;

// motor groups / motors
extern pros::MotorGroup leftMotors;
extern pros::MotorGroup rightMotors;

extern pros::Motor intakeMotor1;
extern pros::Motor intakeMotor2;
extern pros::Motor scoreMotor;

extern pros::adi::DigitalOut scorePiston;
extern pros::adi::DigitalOut matchLoaderPiston;

// Inertial Sensor on port 2
extern pros::Imu imu;

extern lemlib::Drivetrain drivetrain;

// lateral motion controller
extern lemlib::ControllerSettings linearController;

// angular motion controller
extern lemlib::ControllerSettings angularController;

// sensors for odometry
extern lemlib::OdomSensors sensors;

// input curve for throttle input during driver control
extern lemlib::ExpoDriveCurve throttleCurve;

// input curve for steer input during driver control
extern lemlib::ExpoDriveCurve steerCurve;

// create the chassis
extern lemlib::Chassis chassis;


#endif
