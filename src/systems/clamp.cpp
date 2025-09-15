#include "vex.h"
#include "gui.h"

thread clampControlThread;
void clampControl() {
  int lastClampToggle = Brain.Timer;
  int lastVibrate = Brain.Timer;

  while (1) {
    if (Controller1.ButtonB.pressing() && Brain.timer(msec) - lastClampToggle > 250) { // toggle
      lastClampToggle = Brain.timer(msec);
      Clamp.set(!Clamp.value());
      lastVibrate = -99999;
    }
    if (Controller1.ButtonY.pressing()) { // unclamp // A
      Clamp.set(false);
    }

    if (Clamp.value() == true && Brain.timer(msec) - lastVibrate > 1000) {
      lastVibrate = Brain.timer(msec);
      Controller1.rumble("-"); 
    }

  }
  task::sleep(10);
}