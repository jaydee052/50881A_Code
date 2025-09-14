#pragma once

#include "EZ-Template/api.hpp"
#include "api.h"

extern Drive chassis;
extern pros::Controller controller;
inline pros::Motor intake1(7);
inline pros::Motor intake2(8);
inline pros::Motor intake3(9);

// Your motors, sensors, etc. should go here.  Below are examples

// inline pros::Motor intake(1);
// inline pros::adi::DigitalIn limit_switch('A');