#ifndef LADYBROWN_CONTROL_H
#define LADYBROWN_CONTROL_H

#include "vex.h"

void ladyBrownControl();
extern thread ladyBrownThread;
extern bool LBPrimed;
extern bool ladyBrown_seenRing;

#endif