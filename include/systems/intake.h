#ifndef INTAKE_CONTROL_H
#define INTAKE_CONTROL_H

#include "vex.h"

void intakeControl();
float getSortingDelay();
extern thread intakeControlThread;
extern bool intakeOverride;

#endif