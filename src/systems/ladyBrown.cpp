#include "vex.h"
#include "gui.h"
#include "systems/intake.h"

thread ladyBrownThread;
bool ladyBrown_seenRing = false;

bool hookWentBack = false;

void ladyBrownControl() {
  LadyBrown.setMaxTorque(100, pct);
  LadyBrown.setStopping(hold);

  float target = 25-1;

  double kp = 1.3;
  double kd = 1;

  double tippingkp = 0.6;
  double tippingkd = 0;

  double error = target - Rotation.position(deg);
  double prevError = 0;

  double vel = kp * error;
  bool priming = false;

  bool tippingPrime = false;
  bool descorePrime = false;

  int lastHookBack = Brain.timer(msec);



  while (1) {
    Brain.Screen.printAt(10,  10, "Deg: %f   ", Rotation.position(deg));
    Brain.Screen.printAt(10,  35, "Err: %f   ",  target - Rotation.position(deg));
    Brain.Screen.printAt(10,  60, "Vel: %f   ", kp * error + kd * (error-prevError));
    error = target - Rotation.position(deg);
    
    LadyBrown.setStopping(hold);
    if (tippingPrime) {
      error = 195 - Rotation.position(deg);
      vel = tippingkp * error + tippingkd * prevError;      
      prevError = error;
      LadyBrown.spin(fwd, vel, pct);
    }
    if (priming) {
      error = target - Rotation.position(deg);
      vel = kp * error + kd * (error-prevError);
      prevError = error;
      LadyBrown.spin(fwd, vel, pct);
    }
    if (descorePrime) {
      error = 155 - Rotation.position(deg);
      vel = tippingkp * error + tippingkd * prevError;      
      prevError = error;
      LadyBrown.spin(fwd, vel, pct);
    }

    if (fabs(error) < 10 && (Color.hue() > 100 || Color.hue() < 25)) {
      ladyBrown_seenRing = true;
    }
    else if (fabs(error) >= 10) {
      ladyBrown_seenRing = false;
    }


    if (
      (Controller1.ButtonR1.pressing() || Controller1.ButtonR2.pressing()) &&
      Intake.torque(Nm) > 1 && 
      Intake.velocity(pct) < 10 && 
      Intake.velocity(pct) > -10 &&
      !hookWentBack &&
      Brain.timer(msec) - lastHookBack > 750 && 
      fabs(error) < 5 //&&
      // (Controller1.ButtonL1.pressing() && Controller1.ButtonL2.pressing())
    ) {
      ladyBrown_seenRing = false;
      priming = false;
      intakeOverride = true;
      Intake.setTimeout(200, msec);
      task::sleep(10);
      Intake.spinFor(reverse, 30, deg);
      hookWentBack = true;
      lastHookBack = Brain.timer(msec);
    }
    if (!(Controller1.ButtonR1.pressing() || Controller1.ButtonR2.pressing())) {
      hookWentBack = false;
      intakeOverride = false;
    }


    if (Controller1.ButtonL1.pressing() && Controller1.ButtonL2.pressing()) { // prime // Controller1.ButtonY.pressing()
      tippingPrime = false;
      descorePrime = false;
      priming = true;
    }
    else if (Controller1.ButtonRight.pressing()) { // tipping prime
      tippingPrime = true;
      descorePrime = false;
      priming = false;
    }
    else if (Controller1.ButtonA.pressing()) { // descore prime
      tippingPrime = false;
      descorePrime = true;
      priming = false;
    }

    else if (Controller1.ButtonL1.pressing()) { // up
      tippingPrime = false;
      descorePrime = false;
      priming = false;
      if (!intakeOverride) {
        // LadyBrown.spin(fwd, 100, pct);
        if (LadyBrown.torque(Nm) > 0.5 && LadyBrown.velocity(pct) > -5 && Rotation.position(deg) > 255) { // 0.33
          LadyBrown.stop(coast);
        }
        else {
          LadyBrown.spin(fwd, 100, pct);
        }
      }
    }
    
    else if (Controller1.ButtonL2.pressing()) { // down
      tippingPrime = false;
      descorePrime = false;
      priming = false;
      if (LadyBrown.torque(Nm) > 0.5 && LadyBrown.velocity(pct) < 5 && Rotation.position(deg) < 5) { // 0.33
        LadyBrown.stop(coast);
      }
      else {
        LadyBrown.spin(reverse, 100, pct);
      }
    }
    else if (Controller1.ButtonUp.pressing()) { // calibrate
      tippingPrime = false;
      descorePrime = false;
      priming = false;
      LadyBrown.setTimeout(2000, msec);
      LadyBrown.spin(reverse, 100, pct);
      if (LadyBrown.torque() > 2.1/7 && LadyBrown.velocity(pct) > -10) {
        Controller1.rumble("-");
        Rotation.setPosition(0, deg);
      }
    }

    else {
      if (!tippingPrime && !priming && !descorePrime) {
        LadyBrown.stop();
      }
    }
    task::sleep(10);
  }
}