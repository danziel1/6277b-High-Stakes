#include "vex.h"

void test() {
  chassis.drive_distance(6);
  chassis.drive_distance(-4);
  chassis.drive_distance(-2);
  chassis.turn_to_angle(90);
  wait(500,msec);
  chassis.turn_to_angle(180);
  wait(500,msec);
  chassis.turn_to_angle(270);
  wait(500,msec);
  chassis.turn_to_angle(0);
}