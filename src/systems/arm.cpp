#include "vex.h"
#include "gui.h"

thread armControlThread;
void armControl() {
  int lastArmToggle = Brain.Timer;
  while (1) {
    if (Controller1.ButtonDown.pressing()) {
      lastArmToggle = Brain.timer(msec);
      Arm.set(true);
    }
    else {
      Arm.set(false);
    }
  }
  task::sleep(20);
}