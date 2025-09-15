#pragma once
#include "vex.h"
#include "gui.h" // gets alliance var


// https://jacksonarearobotics.github.io/JAR-Template/advanced-tutorials/using-drive-member-variables

void default_constants() {
  chassis.set_swing_constants(11, .3, .001, 2, 15);
  chassis.set_swing_exit_conditions(1, 100, 2000);

  chassis.set_heading_constants(6, .4, 0, 1, 0);
  chassis.set_drive_constants(11, 3.2, 0, 10, 0);
  chassis.set_turn_constants(11, .41, 0.01, 3.1, 15);
  chassis.set_drive_exit_conditions(1.0, 150, 5000);
  chassis.set_turn_exit_conditions(1, 100, 2000);
}

// https://api.vex.com/v5/home/cpp/Thread.html
thread intakeThread;
void _intakeOut() {
  Intake.setVelocity(100, pct);
  Intake.spin(reverse);
  
  
  // anti-torque (TEST)
  // if (Intake.torque(Nm) > 0.33 && Intake.velocity(pct) < 5 && Intake.velocity(pct) > -5) { // 2.1/6.5
  //   Intake.spinFor(fwd, 75, deg);
  // }
}

float auton_getSortingDelay() {
  float intakeVelocity = fabs(Intake.velocity(pct))/100;
  Brain.Screen.printAt(20, 150, "%f     ", intakeVelocity);
  return (((0.145) / (2*((intakeVelocity) - 0.13))) + 0.073) * 1000;
}

void intakeOut() {
  intakeThread = thread(_intakeOut);
}
void intakeStop() {
  intakeThread.interrupt();
  Intake.stop();
}

void intakeIn() {
  intakeThread = thread(_intakeIn);
}
void _intakeIn() {
  Color.setLightPower(100, pct);
  Intake.setVelocity(100, pct);
  Intake.setTimeout(150, msec);
  int delay;
  while (true) {
    Intake.spin(fwd, 100, pct);
    if (Intake.torque(Nm) > 0.33 && Intake.velocity(pct) < 5 && Intake.velocity(pct) > -5) { // 2.1/6.5
      Intake.spinFor(reverse, 75, deg);
    }

    Brain.Screen.printAt(10, 150, "Color: %f    ", Color.hue());
    if ((alliance == 0 && Color.hue() > 100) || (alliance == 1 && Color.hue() < 25)) {
    
      Brain.Screen.printAt(20,40,"Sorting           ");
      delay = auton_getSortingDelay();
      Brain.Screen.printAt(20, 100, "Delay: %f         ", delay);
      task::sleep(delay);
      Intake.spinFor(reverse, 50, deg);
    } 
    task::sleep(10);
  }
}

void _intakeIn_stopOnWrongColor() {
  Color.setLightPower(100, pct);
  Intake.setVelocity(100, pct);
  Intake.setTimeout(150, msec);
  int delay; 
  while (true) {
    Brain.Screen.printAt(10, 150, "Color: %f    ", Color.hue());
    if ((alliance == 0 && Color.hue() > 100) || (alliance == 1 && Color.hue() < 25)) {
      Intake.stop();
    }
    else {
      Intake.spin(fwd, 100, pct);
    }
    task::sleep(10);
  }
}

void intakeIn_stopOnWrongColor() {
  intakeThread = thread(_intakeIn_stopOnWrongColor);
}


void _intakeIn_noJam() {
  Color.setLightPower(100, pct);
  Intake.setVelocity(100, pct);
  Intake.setTimeout(150, msec);
  int delay;
  while (true) {
    Intake.spin(fwd, 90, pct); // 100

    Brain.Screen.printAt(10, 150, "Color: %f    ", Color.hue());
    if ((alliance == 0 && Color.hue() > 100) || (alliance == 1 && Color.hue() < 25)) {
      Brain.Screen.printAt(20,40,"Sorting           ");
      delay = auton_getSortingDelay();
      Brain.Screen.printAt(20, 100, "Delay: %f         ", delay);
      task::sleep(delay);
      Intake.spinFor(reverse, 50, deg);
    }
    task::sleep(10);
  }
}



void intakeIn_noJam() {
  intakeThread = thread(_intakeIn_noJam);
}

void intakeIn_noSort() {
  intakeThread = thread(_intakeIn);
}
void _intakeIn_noSort() {
  Intake.setVelocity(100, pct);
  Intake.setTimeout(150, msec);

  while (true) {
    Intake.spin(fwd, 100, pct);
    if (Intake.torque(Nm) > 0.33 && Intake.velocity(pct) < 5 && Intake.velocity(pct) > -5) {
      Intake.spinFor(reverse, 75, deg);
    }
    task::sleep(10);
  }
}



void _intakeHoldRing() {
  Color.setLightPower(100, pct);
  Intake.setMaxTorque(100, pct);
  Intake.spin(fwd, 70, pct); // 50
  int delay;
  while (1) {
    Color.setLightPower(100, pct);

    if ((alliance == 0 && Color.hue() > 100) || (alliance == 1 && Color.hue() < 25)) {
      Brain.Screen.printAt(20,40,"Sorting           ");
      delay = auton_getSortingDelay();
      Brain.Screen.printAt(20, 100, "Delay: %f         ", delay);
      task::sleep(delay);
      Intake.spinFor(reverse, 50, deg);
    }


    // if (Color.isNearObject()) {
    //   Brain.Screen.printAt(20,40,"Found Ring");
    //   intakeStop();
    //   Intake.stop(brake);
    //   intakeThread.interrupt();
    //   break;
    // }

    if ((alliance == 1 && Color.hue() > 100) || (alliance == 0 && Color.hue() < 25)) {
      Brain.Screen.printAt(20,40,"Found Ring");
      intakeStop();
      Intake.stop(brake);
      intakeThread.interrupt();
      break;
    }
    task::sleep(10);
  }

  // Brain.Screen.printAt(20,150, "Holding ring");
  intakeStop();
  
}
void intakeHoldRing() {
  intakeThread = thread(_intakeHoldRing);
}




void _skillsLadyBrownIntake() {
  LadyBrown.setStopping(hold);
  Intake.spin(fwd);


}
void skillsLadyBrownIntake() {
  intakeThread = thread(_skillsLadyBrownIntake);
}


thread ladyBrownAutoThread;
bool auto_lbPrimed = false;
void _ladyBrownPrime() {
  LadyBrown.setMaxTorque(100, pct);
  LadyBrown.setStopping(hold);

  float target = 24;

  double kp = 0.6;
  double kd = 0.1;
  double error = target - Rotation.position(deg);
  double prevError = 0;
  double vel = kp * error;
  bool primed = false;
  bool priming = false;
  Brain.Screen.printAt(50, 200, "111");
  
  while (1) { // prime lb to angle
    error = target - Rotation.position(deg);
    vel = kp * error + kd * prevError;
    prevError = error;
    LadyBrown.spin(fwd, vel, pct);
    Brain.Screen.printAt(50, 220, "%f   ", error);

    if (fabs(error) < 0.1) {
      LadyBrown.stop();
      Brain.Screen.printAt(50, 200, "aaa");
      break;      
    }
  }
}


void _ladyBrownPreScore() {
  LadyBrown.setMaxTorque(100, pct);
  LadyBrown.setStopping(hold);

  float target = 65; // 85

  double kp = 0.5;
  double kd = 0.1;
  double error = target - Rotation.position(deg);
  double prevError = 0;
  double vel = kp * error;
  bool primed = false;
  bool priming = false;
  Brain.Screen.printAt(50, 200, "111");
  
  while (1) { // prime lb to angle
    error = target - Rotation.position(deg);
    vel = kp * error + kd * prevError;
    prevError = error;
    LadyBrown.spin(fwd, vel, pct);
    Brain.Screen.printAt(50, 220, "%f   ", error);

    if (fabs(error) < 0.1) {
      LadyBrown.stop();
      Brain.Screen.printAt(50, 200, "aaa");
      break;      
    }
  }
}




bool auto_lbScored = false;
void _ladyBrownScore() {
  LadyBrown.setMaxTorque(100, pct);
  LadyBrown.setStopping(hold);

  float target = 150;

  double kp = 99;
  double kd = 0.0;
  double error = target - Rotation.position(deg);
  double prevError = 0;
  double vel = kp * error;
  bool primed = false;
  bool priming = false;
  
  while (1) { // prime lb to angle
    error = target - Rotation.position(deg);
    vel = kp * error + kd * prevError;
    prevError = error;
    LadyBrown.spin(fwd, vel, pct);
    if (fabs(error) < 3) {
      LadyBrown.stop();
      auto_lbScored = true;
      break;      
    }
  }
}


void ladyBrownStop() {
  ladyBrownAutoThread.interrupt();
  LadyBrown.stop();
}

void ladyBrownPrime() {
  ladyBrownAutoThread = thread(_ladyBrownPrime);
}

void ladyBrownPreScore() {
  ladyBrownAutoThread = thread(_ladyBrownPreScore);
}

void ladyBrownScore() {
  ladyBrownAutoThread = thread(_ladyBrownScore);
}

int ladyBrownTargetPos = 0;
void _ladyBrownGoTo() {
  double kp = 1;
  double kd = 0.0;
  double error = ladyBrownTargetPos - Rotation.position(deg);
  double prevError = 0;
  double vel = kp * error;
  
  while (1) { // prime lb to angle
    error = ladyBrownTargetPos - Rotation.position(deg);
    Brain.Screen.printAt(20, 20, "%f   ", error);
    vel = kp * error + kd * prevError;
    prevError = error;
    LadyBrown.spin(fwd, vel, pct);
    if (fabs(error) < 3) {
      LadyBrown.stop(hold);
      break;      
    }
  }
}
void ladyBrownGoTo(int pos) {
  ladyBrownTargetPos = pos;
  ladyBrownAutoThread = thread(_ladyBrownGoTo);

}


thread clampAfterThread;
int clampAfterDelay = 0;
void _clampAfter() {
  task::sleep(clampAfterDelay);
  Clamp.set(true);
}
void clampAfter(int delay) {
  clampAfterDelay = delay;
  clampAfterThread = thread(_clampAfter);
}
