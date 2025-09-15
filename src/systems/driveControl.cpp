#include "vex.h"
#include "gui.h"

thread driveControlThread;
void driveControl() {
  double leftVel = 0;
  double rightVel = 0;
  while (1) {
    if (Controller1.ButtonX.pressing()) {
      chassis.drive_timeout = 750;
      chassis.turn_timeout = 750;
      chassis.set_heading(0);
      
      chassis.drive_max_voltage = 11;
      chassis.heading_max_voltage = 0;
      chassis.drive_distance(-4, chassis.heading_starti);
      chassis.set_stop_coast();

    }

    else {
      leftVel  = Controller1.Axis3.position(pct);
      rightVel = Controller1.Axis2.position(pct);

      leftVel = leftVel*12.0/100.0;
      rightVel = rightVel*12.0/100.0;

      FrontLeft.spin(forward, leftVel, volt);
      MidLeft.spin(forward, leftVel, volt);
      BackLeft.spin(forward, leftVel, volt);
      FrontRight.spin(forward, rightVel, volt);
      MidRight.spin(forward, rightVel, volt);
      BackRight.spin(forward, rightVel, volt);
    }
  }
  task::sleep(10);
}