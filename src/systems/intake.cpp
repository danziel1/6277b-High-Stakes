#include "vex.h"
#include "gui.h"
#include "systems/ladyBrown.h"


thread intakeControlThread;
bool intakeOverride;

float getSortingDelay() {
  float intakeVelocity = fabs(Intake.velocity(pct))/100;
  Brain.Screen.printAt(20, 150, "%f     ", intakeVelocity);
  return (((0.145) / (2*((intakeVelocity) - 0.13))) + 0.073) * 1000;
}
  // 100% -> 165 msec
  // 95%  -> 165 msec
  // 90%  -> 170 msec
  // 85%  -> 175 msec
  // 80%  -> 175 msec
  // 75%  -> 185 msec
  // 70%  -> 195 msec
  // 65%  -> 215 msec
  // 60%  -> 235 msec
  // 55%  -> 250 msec
  // 50%  -> 275 msec
  // 45%  -> 290 msec
  // 40%  -> 345 msec
  // 35%  -> 390 msec


void intakeControl() {
  intakeOverride = false;
  Intake.setVelocity(100, pct);
  Intake.setStopping(coast);

  int lastIntakePistonToggle = Brain.Timer;

  float delay;

  while (true) {
    Intake.setTimeout(200, msec);
    // if (intakeOverride) {
    //   if (Intake.velocity(pct) < 2 && Intake.torque(Nm) < 2.1/7) { // intake not moving && not torqued
    //     task::sleep(250);
    //     intakeOverride = false;
    //   }
    // }
    Brain.Screen.printAt(10, 150, "Color: %f    ", Color.hue());
    if (!intakeOverride) {
      if (Controller1.ButtonLeft.pressing() && Brain.timer(msec) - lastIntakePistonToggle > 250) { // piston
        lastIntakePistonToggle = Brain.timer(msec);
        IntakePiston.set(!IntakePiston.value());
      }

      if (Controller1.ButtonR1.pressing() && Controller1.ButtonR2.pressing()) {
        // Outtake
        Intake.spin(reverse);
      } 
      else if (Controller1.ButtonR2.pressing()) {
        Intake.spin(fwd, 100, pct);
      } 
      else if (Controller1.ButtonR1.pressing()) {
        // Sorting mode
        Color.setLightPower(100, pct);
        Intake.spin(fwd, 100, pct);

        if (Intake.torque(Nm) > 0.33 && Intake.velocity(pct) < 5 && Intake.velocity(pct) > -5) { // anti jam
          Intake.spinFor(reverse, 75, deg);
        }

        // blue ring || red ring 
        if ((alliance == 0 && Color.hue() > 100) || (alliance == 1 && Color.hue() < 25)) { // sorting
          Brain.Screen.printAt(20,40,"Sorting           ");
          delay = getSortingDelay();
          Brain.Screen.printAt(20, 100, "Delay: %f         ", delay);
          task::sleep(delay);
          Intake.spinFor(reverse, 50, deg);
        }
        Intake.spin(fwd);
      }


      else {
        Intake.stop(coast);
      }
      if (!Controller1.ButtonR1.pressing()) { // not color sorting
        // Color.setLightPower(0, pct);
      }
    }
  }
}