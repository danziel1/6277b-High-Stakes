#include "vex.h"
#include "autonFunctions.h"

// https://jacksonarearobotics.github.io/JAR-Template/advanced-tutorials/using-drive-member-variables


void test() {
  alliance=0;
  intakeIn_stopOnWrongColor();


}

void moveReverse() {
  chassis.drive_distance(-2);
}

/*

~~ Skills ~~
 --- DONE (51) ---

~~ RED AUTONS ~~
 - redNegativeAlliance5g(); - good
 - redNegativeAlliance4gTouch(); - good
 - redPositiveAlliance3gTouch(); - good
 - redSAWP(); - good
 - redPositive6g(); - good
 - redNegative6g(); - good
 - redPositiveAlliance3gg(); - good
 - redPositiveSAWP(); - good

 - redPositiveAlliance3gCornerTouch(); - finish (corner aligning is bad)


~~ BLUE AUTONS ~~
 - blueNegativeAlliance5g(); - good
 - blueNegativeAlliance4gTouch(); - good
 - bluePositiveAlliance3gTouch(); - good
 - blueSAWP(); - good
 - bluePositive6g(); - good
 - blueNegative6g(); - good
 - bluePositiveAlliance3gg(); - good
 - bluePositiveSAWP(); - good



Priority:

~quals
1) redPositiveSAWP(); | bluePositiveSAWP();
2) redNegativeAlliance4gTouch(); | blueNegativeAlliance4gTouch();
3) redPositiveAlliance3gTouch(); | bluePositiveAlliance3gTouch();
~ Elims
4) redNegativeAlliance5g(); | blueNegativeAlliance5g();
5) redPositive6g(); | bluePositive6g();
~not important
6) redNegative6g(); | blueNegative6g();
7) redSAWP(); | blueSAWP();
8) redPositiveAlliance3gg(); | bluePositiveAlliance3gg();

*/



void redPositiveAlliance3gCornerTouch() {
  alliance = 0;
  chassis.set_turn_constants(11, .41, 0.01, 3.5, 15);

  LadyBrown.spin(fwd, 100, pct);
  chassis.drive_distance(3);
  intakeStop();
  wait(400, msec);

  chassis.set_drive_exit_conditions(1, 15, 5000);
  chassis.set_turn_exit_conditions(1.25, 115, 5000); // 115

  chassis.drive_distance(-16, 355);
  chassis.set_drive_exit_conditions(1, 100, 5000); // 100
  chassis.drive_max_voltage = 7;
  LadyBrown.spin(reverse, 100, pct);
  chassis.drive_distance(-6);
  chassis.drive_max_voltage = 11;
  Clamp.set(true);
  wait(150, msec);

  chassis.turn_to_angle(240);
  LadyBrown.stop();
  Rotation.resetPosition();
  intakeIn();
  chassis.drive_distance(15);
  intakeStop();
  intakeHoldRing();
  chassis.drive_max_voltage = 11*.5;
  chassis.heading_max_voltage = 8*.5;
  chassis.drive_distance(-4, 305);
  intakeStop();
  intakeIn();
  chassis.drive_max_voltage = 11;
  chassis.turn_max_voltage = 8;
  chassis.drive_distance(15, 305);
  // chassis.drive_distance(-2);
  chassis.turn_to_angle(290);
  chassis.drive_max_voltage = 3;
  chassis.heading_max_voltage = 3;


  chassis.drive_timeout = 1500;
  chassis.drive_distance(6, 280);
  chassis.drive_max_voltage = 3;
  chassis.heading_max_voltage = 3;
  chassis.drive_timeout = 1600;
  chassis.drive_distance(15, 290);
  chassis.drive_timeout = 1250;
  chassis.drive_distance(-5, 290);

  chassis.drive_distance(15, 290);
  chassis.drive_distance(-5, 290);

  chassis.drive_distance(15, 290);
  chassis.drive_max_voltage = 11;

  chassis.drive_timeout = 5000;
  chassis.drive_distance(-30, 290);
  LadyBrown.spin(fwd, 40, pct);
  chassis.turn_to_angle(290-180); 




}


void redPositiveSAWP() { // grabs neutral goal at 3.5-4 left
  alliance = 0;
  chassis.set_turn_constants(11, .41, 0.01, 3.5, 15);

  LadyBrown.spin(fwd, 100, pct);
  chassis.drive_distance(3);
  intakeStop();
  wait(400, msec);

  chassis.set_drive_exit_conditions(1, 15, 5000);
  chassis.set_turn_exit_conditions(1.25, 115, 5000); // 115

  chassis.drive_distance(-16, 355);
  chassis.set_drive_exit_conditions(1, 100, 5000); // 100
  chassis.drive_max_voltage = 7;
  LadyBrown.spin(reverse, 100, pct);
  chassis.drive_distance(-5);
  chassis.drive_max_voltage = 11;
  Clamp.set(true);
  wait(150, msec);
  intakeIn();
  IntakePiston.set(true);
  chassis.drive_distance(12, 25);
  intakeStop();
  intakeIn_noJam();
  chassis.drive_distance(5);
  Rotation.setPosition(0, deg);
  LadyBrown.stop();
  IntakePiston.set(false);
  chassis.turn_max_voltage = 6;
  chassis.turn_to_angle(80);
  intakeStop();
  intakeHoldRing();
  chassis.turn_max_voltage = 11;
  chassis.drive_distance(-10);
  // ladyBrownGoTo(185);
  chassis.turn_to_angle(260);
  intakeStop();
  intakeIn();
  chassis.drive_distance(15);
  chassis.drive_timeout = 1200;
  chassis.drive_max_voltage = 5; // 6
  chassis.drive_distance(20, 260);
  // chassis.turn_timeout = 1000;
  // chassis.turn_to_angle(260);
  chassis.turn_timeout = 3000;
  chassis.drive_max_voltage = 11;
  chassis.drive_max_voltage = 5000;
  chassis.drive_distance(-5, 260);
  // ladyBrownGoTo(100);
  intakeStop();
  intakeHoldRing();
  chassis.turn_to_angle(180);
  intakeStop();
  intakeIn();
  chassis.drive_distance(10);
  chassis.turn_to_angle(115);
  intakeStop();
  intakeHoldRing();
  chassis.drive_distance(12);
  Clamp.set(false);

  chassis.turn_to_angle(340);
  chassis.drive_max_voltage = 5;
  chassis.drive_distance(-8+.5-.5+.25-1-1+.5+.25-.25+.25-.25);
  Clamp.set(true);
  wait(250, msec);
  chassis.drive_max_voltage = 5*1.5*1.25;
  chassis.heading_max_voltage = 4*1.5*1.25;
  intakeStop();
  intakeIn();
  chassis.drive_distance(17, 80);
  intakeStop();
  intakeIn_stopOnWrongColor();
  LadyBrown.spin(fwd, 100, pct);
  chassis.drive_distance(5-2, 105);
  chassis.drive_max_voltage = 2;
  chassis.drive_distance(-2);
}

void redPositive6g() {
  alliance = 0;
  chassis.set_drive_exit_conditions(1, 15, 5000);
  chassis.set_turn_exit_conditions(1.25, 125, 5000);


  chassis.drive_distance(-13, 355);
  chassis.set_drive_exit_conditions(1, 125, 5000);
  chassis.drive_max_voltage = 7;
  chassis.drive_distance(-5);
  chassis.drive_max_voltage = 11;
  Clamp.set(true);
  wait(150, msec);
  intakeIn();
  IntakePiston.set(true);
  chassis.drive_distance(12, 25);
  intakeStop();
  intakeIn_noJam();
  chassis.drive_distance(5);
  IntakePiston.set(false);
  chassis.turn_to_angle(35);

  chassis.drive_max_voltage = 12;
  intakeStop();
  intakeIn();
  chassis.drive_distance(-15);
  // lower -> left | higher -> right
  chassis.turn_to_angle(107-1+2+2+1);
  intakeStop();
  chassis.drive_max_voltage = 12;
  chassis.set_drive_exit_conditions(1, 15, 5000);
  chassis.drive_distance(12+1-1+.5);
  chassis.set_drive_exit_conditions(1, 105, 5000);
  chassis.drive_max_voltage = 7;
  chassis.drive_distance(7);
  

  Arm.set(true);
  wait(250, msec);
  chassis.turn_to_angle(107+10);

  chassis.drive_max_voltage = 8; // 7
  chassis.set_drive_exit_conditions(1, 5, 5000);
  chassis.drive_distance(-5);
  chassis.drive_max_voltage = 12;
  chassis.set_drive_exit_conditions(1, 105, 5000);
  chassis.drive_distance(-6);

  chassis.set_drive_exit_conditions(1, 5, 5000);
  chassis.set_turn_exit_conditions(1, 5, 5000);
  chassis.turn_to_angle(225-10);
  intakeIn();
  Arm.set(false);
  wait(150, msec);
  chassis.turn_to_angle(255-10-5-3);
  chassis.drive_distance(20);
  chassis.drive_distance(-4);
  chassis.turn_settle_error = 1;
  chassis.turn_settle_time = 1;
  chassis.drive_settle_error = 1;
  chassis.drive_settle_time = 1;
  chassis.turn_to_angle(290+10);
  chassis.drive_distance(13+3+3, 290+15);
  wait(200, msec); // delay to sort ring
  intakeStop();
  intakeIn_noJam();
  chassis.drive_max_voltage = 3.5;
  chassis.heading_max_voltage = 3.5;
  chassis.drive_timeout = 500;
  chassis.drive_distance(10, 270); // gets closer to corner
  chassis.drive_timeout = 700; // 650
  chassis.drive_distance(10, 270);
  chassis.drive_max_voltage = 3;
  chassis.drive_distance(-5, 270);
  chassis.drive_max_voltage = 3.5;
  chassis.drive_distance(10, 270);
  chassis.drive_max_voltage = 3;
  chassis.drive_distance(-5, 270);
  chassis.drive_max_voltage = 3.5;
  chassis.drive_distance(10, 270);
  chassis.drive_max_voltage = 12;
  chassis.heading_max_voltage = 12;
  chassis.drive_distance(-10, 300);
}


void redSAWP() {
  alliance = 0;
  chassis.set_turn_constants(11, .41, 0.01, 3.5, 15);

  chassis.set_drive_exit_conditions(1, 150, 5000);
  chassis.set_turn_exit_conditions(1.5, 90, 2000); // 1.5, 100
  LadyBrown.spin(fwd, 100, pct);
  chassis.drive_distance(3);
  chassis.set_drive_exit_conditions(1, 85, 5000); // 1, 90

  intakeStop();
  
  wait(450, msec); // 300

  chassis.heading_max_voltage = 7;
  chassis.drive_distance(-15, 7); // 5
  LadyBrown.spin(reverse, 100, pct);
  chassis.drive_max_voltage = 5; // 6
  chassis.drive_distance(-6); // 5
  Clamp.set(true);
  wait(150, msec);
  chassis.drive_max_voltage = 11;
  chassis.turn_to_angle(120);
  LadyBrown.stop(coast);
  Rotation.resetPosition();
  intakeIn_noSort();
  chassis.drive_max_voltage = 10; // 9
  chassis.drive_distance(16-1);
  chassis.drive_max_voltage = 11;
  intakeStop();
  intakeHoldRing();
  chassis.turn_max_voltage = 10; // 7
  chassis.turn_to_angle(325);
  chassis.turn_max_voltage = 10;
  intakeStop();
  intakeIn_noSort();
  chassis.drive_distance(20);
  IntakePiston.set(true);
  intakeStop();
  intakeHoldRing();
  Clamp.set(false);

  chassis.drive_distance(9);
  IntakePiston.set(false);
  chassis.drive_max_voltage = 4;
  chassis.drive_distance(5);
  wait(200, msec);
  chassis.turn_max_voltage = 6;
  chassis.turn_to_angle(70+10-5+5-3);
  chassis.turn_max_voltage = 10;
  chassis.drive_max_voltage = 11;
  chassis.drive_distance(-12);
  chassis.drive_max_voltage = 5; // 6
  chassis.drive_distance(-12);
  Clamp.set(true);
  wait(150, msec);
  
  chassis.set_drive_exit_conditions(1, 75, 5000); // 100

  chassis.drive_max_voltage = 10; // 8
  chassis.drive_distance(4); // 3
  chassis.turn_to_angle(300);
  chassis.set_turn_exit_conditions(2, 75, 2000); // 1.5, 100
  intakeStop();
  intakeIn_noSort();
  chassis.drive_distance(17-1);
  intakeStop();
  intakeHoldRing();
  chassis.turn_to_angle(120);
  intakeStop();
  intakeIn_noSort();
  chassis.drive_max_voltage = 12;
  chassis.heading_max_voltage = 7;
  chassis.drive_settle_error = 1;
  chassis.drive_settle_time = 5;
  chassis.drive_distance(7);
  chassis.drive_distance(10, 155);
  LadyBrown.setStopping(coast);
  LadyBrown.spin(fwd, 100, pct);
  chassis.drive_distance(4); // 5
}


void redNegativeAlliance5g() {
  alliance = 0;
  chassis.set_turn_constants(11, .36, 0.01, 3.1, 15);

  chassis.set_turn_exit_conditions(1.25, 85, 2000);

  LadyBrown.spin(fwd, 100, pct);
  chassis.drive_distance(3);
  chassis.set_drive_exit_conditions(1, 95, 2000);
  intakeStop();
  wait(400, msec);
  chassis.drive_max_voltage *= 1;
  chassis.heading_max_voltage *= 1;

  chassis.drive_distance(-15.5, 7);
  LadyBrown.spin(reverse, 100, pct);

  chassis.drive_max_voltage = 7;
  chassis.drive_distance(-8);
  Clamp.set(true);
  wait(150, msec);
  chassis.turn_to_angle(170);
  intakeIn();
  chassis.drive_max_voltage = 11;
  chassis.drive_distance(4);
  Rotation.resetPosition();
  LadyBrown.stop(coast);
  chassis.heading_max_voltage = 10;
  chassis.drive_max_voltage *= 0.6*.7;
  chassis.heading_max_voltage *= 0.45*.6;
  chassis.heading_kp = 0.3;
  chassis.drive_distance(10, 117);
  chassis.drive_max_voltage = 8;
  chassis.drive_timeout = 750;
  chassis.drive_distance(10, 117);
  chassis.drive_max_voltage *= 1.1;
  chassis.heading_max_voltage *= 1.25;
  intakeStop();
  intakeHoldRing();
  chassis.drive_distance(-5, 127);
  chassis.drive_timeout = 5000;

  chassis.set_turn_exit_conditions(2, 50, 2000);
  chassis.set_drive_exit_conditions(1.5, 75, 2000);

  chassis.drive_max_voltage = 11;
  // ladyBrownGoTo(185);
  chassis.heading_max_voltage = 1;
  chassis.drive_distance(-10, 155);
  chassis.drive_max_voltage = 11;
  chassis.turn_to_angle(95);
  chassis.heading_max_voltage = 7;
  intakeStop();
  intakeIn();
  chassis.drive_distance(20, 75);
  chassis.drive_max_voltage = 6; 
  chassis.heading_max_voltage = 11;
  chassis.drive_distance(-5, 350);
  chassis.drive_max_voltage = 12;
  chassis.drive_distance(10, 350);
  chassis.heading_max_voltage = 12;
  chassis.drive_distance(10, 80);

  chassis.drive_max_voltage = 5;
  chassis.heading_max_voltage = 5;
  chassis.drive_timeout = 1000;


  chassis.drive_distance(13, 80);

  chassis.drive_max_voltage = 4;
  chassis.drive_timeout = 750;
  chassis.drive_distance(8);
  chassis.drive_distance(-4);
  chassis.drive_distance(8);
  chassis.drive_distance(-4);
  // ladyBrownGoTo(100);
  chassis.drive_distance(8);
  chassis.drive_timeout = 1000;
  chassis.drive_max_voltage = 12;
  chassis.drive_distance(-15);
}

void redNegativeAlliance6g() {
  alliance = 0;
  chassis.set_turn_constants(11, .36, 0.01, 3.1, 15);
  chassis.set_turn_exit_conditions(1.25, 85, 2000);

  LadyBrown.spin(fwd, 100, pct);
  chassis.drive_distance(3);
  chassis.set_drive_exit_conditions(1, 95, 2000);
  intakeStop();
  wait(400, msec);
  chassis.drive_max_voltage *= 1;
  chassis.heading_max_voltage *= 1;

  chassis.drive_distance(-15.5, 7);
  LadyBrown.spin(reverse, 100, pct);

  chassis.drive_max_voltage = 9; // 7
  chassis.drive_distance(-8);
  Clamp.set(true);
  wait(150, msec);
  chassis.turn_kd += 0.6;
  chassis.turn_to_angle(170);
  chassis.turn_kd -= 0.6;

  intakeIn();
  chassis.drive_max_voltage = 11;
  chassis.drive_distance(4+1);
  Rotation.resetPosition();  
  LadyBrown.stop(coast);

  chassis.heading_max_voltage = 10;
  chassis.drive_max_voltage *= 0.6*.7;
  chassis.heading_max_voltage *= 0.45*.6;
  chassis.heading_kp = 0.3;

  chassis.heading_max_voltage *= 1.2;
  chassis.drive_max_voltage *= 1.2;
  

  chassis.drive_distance(16, 117);
  chassis.drive_max_voltage *= 1.1;
  chassis.heading_max_voltage *= 1.25 * 1.25;
  chassis.drive_max_voltage = 7;
  chassis.heading_max_voltage = 11;
  chassis.drive_distance(10, 340-10+5+5);
  // sweep done
  intakeStop();
  intakeIn();

  chassis.drive_max_voltage = 12;
  chassis.drive_distance(9);
  chassis.turn_to_angle(80);
  intakeStop();
  intakeIn();
  chassis.drive_max_voltage = 12;
  chassis.drive_distance(20, 60);
  chassis.drive_max_voltage = 4;
  chassis.drive_timeout = 700;
  chassis.drive_distance(8, 75);
  chassis.drive_distance(-4, 75);
  chassis.drive_distance(8);
  chassis.drive_max_voltage = 12;
  chassis.drive_timeout = 300;
  chassis.drive_distance(-4);
  chassis.drive_max_voltage = 6;
  chassis.drive_timeout = 500;
  chassis.drive_distance(8);
  chassis.drive_timeout = 5000;
  chassis.drive_settle_error = 1;
  chassis.drive_settle_time = 50;
  chassis.turn_settle_error = 2;
  chassis.turn_settle_time = 50;
  chassis.drive_max_voltage = 12;
  chassis.drive_distance(-8);
  chassis.turn_max_voltage = 11;
  chassis.turn_to_angle(113+180+8);
  chassis.drive_distance(15);
  IntakePiston.set(true);
  chassis.drive_max_voltage = 8;
  chassis.drive_distance(10);
  IntakePiston.set(false);
  chassis.drive_max_voltage = 9;
  chassis.drive_distance(5);
  chassis.turn_to_angle(113+180+8+10);
  chassis.drive_distance(-5);
  
}


void redNegativeAlliance4gTouch() {
  alliance = 0;
  chassis.set_turn_constants(11, .36, 0.01, 3.1, 15);
  chassis.set_turn_exit_conditions(1.25, 85, 2000);

  LadyBrown.spin(fwd, 100, pct);
  chassis.drive_distance(3);
  chassis.set_drive_exit_conditions(1, 95, 2000);
  intakeStop();
  wait(400, msec);
  chassis.drive_max_voltage *= 1;
  chassis.heading_max_voltage *= 1;

  chassis.drive_distance(-15.5, 7);
  LadyBrown.spin(reverse, 100, pct);

  chassis.drive_max_voltage = 7;
  chassis.drive_distance(-8);
  Clamp.set(true);
  wait(150, msec);
  chassis.turn_to_angle(170);
  intakeIn();
  chassis.drive_max_voltage = 11;
  chassis.drive_distance(4+1);
  Rotation.resetPosition();  
  LadyBrown.stop(coast);
  chassis.heading_max_voltage = 10;
  chassis.drive_max_voltage *= 0.6*.7;
  chassis.heading_max_voltage *= 0.45*.6;
  chassis.heading_kp = 0.3;
  chassis.drive_distance(10, 117);
  chassis.drive_max_voltage = 8;
  chassis.drive_timeout = 750;
  chassis.drive_distance(10, 117);
  chassis.drive_max_voltage *= 1.1;
  chassis.heading_max_voltage *= 1.25;
  intakeStop();
  intakeHoldRing();
  chassis.drive_distance(-5, 127);
  chassis.drive_timeout = 5000;

  chassis.set_turn_exit_conditions(2, 50, 2000);
  chassis.set_drive_exit_conditions(1.5, 75, 2000);

  chassis.drive_max_voltage = 11;
  // ladyBrownGoTo(185-20);
  chassis.heading_max_voltage = 1;
  chassis.drive_distance(-10, 155);
  chassis.drive_max_voltage = 11;
  chassis.turn_to_angle(95);
  chassis.heading_max_voltage = 7;
  intakeStop();
  intakeIn();
  chassis.drive_distance(20, 75);
  chassis.drive_max_voltage = 6; 
  chassis.heading_max_voltage = 11;
  chassis.drive_distance(-5, 350);
  chassis.drive_max_voltage = 12;
  chassis.drive_distance(10, 350);
  // wait(1, sec);
  chassis.heading_max_voltage = 12;
  chassis.drive_distance(10, 80);
  // wait(1, sec);

  chassis.drive_max_voltage = 5; // 12
  chassis.heading_max_voltage = 5; // 12
  chassis.drive_timeout = 1000;



  chassis.drive_distance(13, 80);
  wait(150, msec); // delay to slow down when going in corner

  chassis.drive_max_voltage = 3;
  chassis.drive_timeout = 750;
  chassis.drive_distance(10);
  // chassis.drive_distance(-5);
  // chassis.drive_distance(10);
  // ladyBrownGoTo(100); 

  chassis.drive_max_voltage = 11;
  chassis.drive_distance(-10, 90);

  intakeStop();
  intakeHoldRing();
  chassis.turn_to_angle(230+20);
  chassis.drive_timeout = 5000;
  intakeStop();
  intakeIn();
  IntakePiston.set(true);
  chassis.drive_distance(19); 
  IntakePiston.set(false);
  LadyBrown.spin(fwd, 100, pct);
  chassis.drive_distance(2);


  
}


void redNegative6g() {
  alliance = 0;
  chassis.set_turn_constants(11, .36, 0.01, 3.1, 15);

  chassis.set_turn_exit_conditions(1.25, 85, 2000); // 1, 75
  chassis.set_drive_exit_conditions(1, 95, 2000); // 1, 80


  chassis.drive_distance(-15.5+3, 7); // tune drive distance maybe

  chassis.drive_max_voltage = 7;
  chassis.drive_distance(-8); // 9
  Clamp.set(true);
  wait(150, msec);
  chassis.turn_to_angle(170);
  intakeIn();
  chassis.drive_max_voltage = 11;
  chassis.drive_distance(4); // 5
  chassis.heading_max_voltage = 10;
  chassis.drive_max_voltage *= 0.6*.7; // 0.6
  chassis.heading_max_voltage *= 0.45*.6; // 0.5
  chassis.heading_kp = 0.3; // 0.4
  chassis.drive_distance(10, 117);
  chassis.drive_max_voltage = 8;
  chassis.drive_timeout = 750;
  chassis.drive_distance(10, 117); // 9
  chassis.drive_max_voltage *= 1.1;
  chassis.heading_max_voltage *= 1.25; // 1.1
  intakeStop();
  intakeHoldRing();
  chassis.drive_distance(-5, 127); // -4
  chassis.drive_timeout = 5000;

  chassis.set_turn_exit_conditions(2, 50, 2000); // 1.25, 75
  chassis.set_drive_exit_conditions(1.5, 75, 2000); // 1, 80

  chassis.drive_max_voltage = 11;
  // ladyBrownGoTo(185);
  chassis.heading_max_voltage = 1;
  chassis.drive_distance(-10, 155);
  chassis.drive_max_voltage = 11;
  chassis.turn_to_angle(95);
  chassis.heading_max_voltage = 7;
  intakeStop();
  intakeIn();
  chassis.drive_distance(20, 75);
  chassis.drive_max_voltage = 6; 
  chassis.heading_max_voltage = 11;
  chassis.drive_distance(-5, 350);
  chassis.drive_max_voltage = 12;
  chassis.drive_distance(10, 350);
  // wait(1, sec);
  chassis.heading_max_voltage = 12;
  chassis.drive_distance(10, 80);
  // wait(1, sec);

  chassis.drive_max_voltage = 5; // 12
  chassis.heading_max_voltage = 5; // 12
  chassis.drive_timeout = 1000;



  chassis.drive_distance(13, 80);
  wait(150, msec); // delay to slow down when going in corner

  chassis.drive_max_voltage = 3;
  chassis.drive_timeout = 750;
  chassis.drive_distance(10);
  chassis.drive_distance(-5);
  chassis.drive_distance(10);
  chassis.drive_distance(-5);
  // ladyBrownGoTo(100);  
  chassis.drive_distance(10);
  chassis.drive_timeout = 1000;
  chassis.drive_max_voltage = 12;
  chassis.drive_distance(-15);
}


void redPositiveAlliance3gTouch() {
  alliance = 0;
  chassis.set_drive_exit_conditions(1.0, 125, 5000); // 150
  chassis.set_turn_exit_conditions(1, 50, 2000);
  LadyBrown.spin(fwd, 100, pct);
  chassis.drive_distance(3);
  wait(350, msec); // 200
  chassis.drive_distance(-10);
  LadyBrown.spin(reverse, 100, pct);
  // alliance scored
  chassis.turn_to_angle(40);
  intakeHoldRing();
  IntakePiston.set(true);
  chassis.drive_distance(7);
  IntakePiston.set(false);
  chassis.drive_max_voltage = 4;
  wait(350, msec);
  chassis.drive_distance(-5);
  // ring 1 picked up

  chassis.drive_max_voltage = 9; // 8
  chassis.turn_to_angle(355);
  intakeStop();
  LadyBrown.stop(coast);
  Rotation.resetPosition();

  chassis.drive_distance(-9);
  chassis.drive_max_voltage = 5;
  chassis.drive_distance(-6);
  chassis.drive_max_voltage = 11;
  Clamp.set(true);
  wait(200, msec);
  chassis.drive_distance(2);
  chassis.turn_to_angle(245);
  intakeStop();
  intakeIn();
  chassis.drive_max_voltage = 10; // 8
  chassis.drive_distance(15);
  chassis.drive_max_voltage = 10; // 8

  // ring 2 picked up
  chassis.turn_to_angle(295);
  chassis.drive_distance(17);
  chassis.drive_timeout = 1000;
  chassis.drive_max_voltage = 6; // 4
  chassis.drive_distance(10, 300);
  chassis.drive_max_voltage = 11;
  // IntakePiston.set(true);
  // chassis.drive_distance(7, 310);
  // IntakePiston.set(false);
  // wait(650, msec);
  // ring 3 picked up


  chassis.drive_timeout = 3000;
  chassis.drive_distance(-15, 310);
  chassis.turn_to_angle(75);
  chassis.drive_distance(15);
  chassis.turn_to_angle(75+45);
  LadyBrown.spin(fwd, 100, pct);
  chassis.drive_distance(3+2);
}


void redPositiveAlliance3gg() {
  alliance = 0;
  chassis.set_turn_exit_conditions(1.5, 50, 2000);
  LadyBrown.spin(fwd, 100, pct);
  chassis.drive_distance(3);
  chassis.set_drive_exit_conditions(1, 125, 5000); // 75
  wait(350, msec); // 300
  chassis.drive_distance(-10);
  LadyBrown.spin(reverse, 100, pct);
  // alliance scored
  chassis.turn_to_angle(40);
  intakeHoldRing();
  IntakePiston.set(true);
  chassis.drive_distance(7);
  IntakePiston.set(false);
  chassis.drive_max_voltage = 4;
  wait(350, msec);
  chassis.drive_distance(-5);
  // ring 1 picked up

  chassis.drive_max_voltage = 11;
  chassis.turn_to_angle(355);
  intakeStop();
  LadyBrown.stop(coast);
  Rotation.resetPosition();

  chassis.drive_distance(-9);
  chassis.drive_max_voltage = 7;
  chassis.drive_distance(-6);
  chassis.drive_max_voltage = 11;
  Clamp.set(true);
  wait(200, msec);
  chassis.drive_distance(2);
  chassis.turn_to_angle(245);
  intakeStop();
  intakeIn();
  chassis.drive_max_voltage = 9;
  chassis.drive_distance(15); // 17
  chassis.drive_max_voltage = 11;
  chassis.drive_distance(-7); // 9
  // ring 2 picked up
  chassis.turn_to_angle(335);
  chassis.drive_distance(15);
  chassis.heading_max_voltage = 11;
  chassis.drive_distance(10, 270);
  chassis.drive_distance(5);
  chassis.set_turn_exit_conditions(2, 50, 2000);
  chassis.set_drive_exit_conditions(2, 50, 2000);
  chassis.drive_timeout = 400; // 650
  chassis.turn_timeout = 400; // 650

  chassis.drive_distance(5, 255);
  IntakePiston.set(true);
  chassis.drive_distance(7, 255);
  IntakePiston.set(false);
  chassis.drive_timeout = 250;
  chassis.turn_timeout = 250;
  chassis.drive_distance(4, 255);
  chassis.drive_timeout = 500; // 650
  chassis.turn_timeout = 500; // 650
  // ring 3 picked up
  Arm.set(true);
  chassis.drive_distance(-4, 260);
  chassis.drive_distance(-2, 145);
  chassis.turn_to_angle(145);
  chassis.drive_timeout = 5000;
  chassis.turn_timeout = 5000;
  chassis.drive_settle_error = 1;
  chassis.drive_settle_time = 50;
  chassis.drive_distance(15);
  wait(350, msec); // 500
  Clamp.set(false);
  intakeStop();
  intakeHoldRing();
  chassis.turn_settle_error = 2;
  chassis.turn_settle_time = 50;
  chassis.turn_to_angle(330+10);
  Arm.set(false);
  intakeStop();

}


/*
~~~~~~~~~~~~~~~~~~
~~~ BLUE AUTOS ~~~
~~~~~~~~~~~~~~~~~~
*/




void bluePositiveSAWP() { // grabs neutral goal at 3.5-4 left
  alliance = 1;
  chassis.set_turn_constants(11, .41, 0.01, 3.5, 15);

  LadyBrown.spin(fwd, 100, pct);
  chassis.drive_distance(3);
  intakeStop();
  wait(400, msec);

  chassis.set_drive_exit_conditions(1, 15, 5000);
  chassis.set_turn_exit_conditions(1.25, 115, 5000); // 115

  chassis.drive_distance(-16, 360-355);
  chassis.set_drive_exit_conditions(1, 100, 5000); // 100
  chassis.drive_max_voltage = 7;
  LadyBrown.spin(reverse, 100, pct);
  chassis.drive_distance(-5);
  chassis.drive_max_voltage = 11;
  Clamp.set(true);
  wait(150, msec);
  intakeIn();
  IntakePiston.set(true);
  chassis.drive_distance(12, 360-25);
  intakeStop();
  intakeIn_noJam();
  chassis.drive_distance(5);
  Rotation.setPosition(0, deg);
  LadyBrown.stop();
  IntakePiston.set(false);
  chassis.turn_max_voltage = 6;
  chassis.turn_to_angle(360-80);
  intakeStop();
  intakeHoldRing();
  chassis.turn_max_voltage = 11;
  chassis.drive_distance(-10);
  // ladyBrownGoTo(185);
  chassis.turn_to_angle(360-260);
  intakeStop();
  intakeIn();
  chassis.drive_distance(15);
  chassis.drive_timeout = 1200;
  chassis.drive_max_voltage = 5; // 6
  chassis.drive_distance(20, 360-260);
  // chassis.turn_timeout = 1000;
  // chassis.turn_to_angle(260);
  chassis.turn_timeout = 3000;
  chassis.drive_max_voltage = 11;
  chassis.drive_max_voltage = 5000;
  chassis.drive_distance(-5, 360-260);
  // ladyBrownGoTo(100);
  intakeStop();
  intakeHoldRing();
  chassis.turn_to_angle(360-180);
  intakeStop();
  intakeIn();
  chassis.drive_distance(10-2);
  chassis.turn_to_angle(360-115);
  intakeStop();
  intakeHoldRing();
  chassis.drive_distance(12);
  Clamp.set(false);

  chassis.turn_to_angle(360-340);
  chassis.drive_max_voltage = 5;
  chassis.drive_distance(-8+.5-.5+.25-1-1+.5+.25-.25+.25-.25-.75-.5);
  Clamp.set(true);
  wait(250, msec);
  chassis.drive_max_voltage = 5*1.5;
  chassis.heading_max_voltage = 4*1.5;
  intakeStop();
  intakeIn();
  chassis.drive_distance(17, 360-80);
  intakeStop();
  intakeIn_stopOnWrongColor();
  chassis.drive_distance(5, 360-105);
  LadyBrown.spin(fwd, 100, pct);
  chassis.drive_max_voltage = 2;
  chassis.drive_distance(-2);
}




void bluePositive6g() {
  alliance = 1;

  chassis.set_turn_constants(11, .36, 0.01, 3.1, 15);
  chassis.set_drive_exit_conditions(1, 15, 5000); // 120
  chassis.set_turn_exit_conditions(1.25, 90, 5000);


  chassis.drive_distance(-13, 5);
  chassis.set_drive_exit_conditions(1, 95, 5000); // 105
  chassis.drive_max_voltage = 6;
  chassis.drive_distance(-7);
  chassis.drive_max_voltage = 11;
  Clamp.set(true);
  wait(150, msec);
  intakeIn();
  IntakePiston.set(true);
  chassis.drive_distance(12, 335);
  chassis.drive_max_voltage = 11; // 8
  intakeStop();
  intakeIn_noJam();
  chassis.drive_distance(5);
  IntakePiston.set(false);
  // chassis.turn_settle_error = 2;
  // chassis.turn_settle_time = 1;
  intakeStop();
  intakeHoldRing();
  chassis.turn_to_angle(355);
  chassis.set_turn_exit_conditions(1.25, 90, 5000);
  chassis.drive_max_voltage = 12; // 11
  chassis.drive_distance(-14.5+2-.5-1-.25);
  chassis.turn_to_angle(230+1+.5-.5+1+.5-2-2+1.5+1); // neg left | pos right
  intakeStop();

  // wait(2, sec);
  
  chassis.set_drive_exit_conditions(1, 15, 5000);
  chassis.set_drive_exit_conditions(1, 100, 5000);
  chassis.set_drive_exit_conditions(1, 15, 5000);
  chassis.drive_distance(5+.25+1.75+1-1-1-.25-.25-.25);
  chassis.set_drive_exit_conditions(1, 100, 5000);
  chassis.drive_max_voltage = 4;
  chassis.drive_distance(4+.5+1);
  Arm.set(true);
  // chassis.turn_to_angle(230+1+.5-.5-1);
  wait(200, msec); // 250
  chassis.set_drive_exit_conditions(1, 5, 5000);
  chassis.set_turn_exit_conditions(1, 5, 5000);
  chassis.drive_max_voltage = 8; // 7
  chassis.drive_distance(-5);
  
  chassis.drive_max_voltage = 12; // 11
  chassis.drive_distance(-12);

  chassis.turn_max_voltage = 9; // 11
  chassis.turn_to_angle(155-15-5+5);
  chassis.drive_max_voltage = 11;
  chassis.turn_max_voltage = 10;

  Arm.set(false);
  wait(250, msec); // 150

  chassis.turn_to_angle(155-2);
  intakeIn();
  chassis.drive_max_voltage = 11; // 12
  chassis.drive_distance(22);
  chassis.drive_distance(-3);
  intakeStop();
  intakeHoldRing();
  chassis.turn_to_angle(60);
  intakeStop();
  intakeIn();

  chassis.drive_max_voltage = 12;
  chassis.drive_distance(17);
  chassis.drive_max_voltage = 3;

  intakeStop();
  intakeIn_noJam();

  chassis.drive_timeout = 450; // 500
  chassis.drive_distance(15); // gets closer to corner
  chassis.drive_max_voltage = 4;
  chassis.drive_timeout = 700; // 750
  chassis.drive_distance(10,75);
  chassis.drive_max_voltage = 2.5;
  chassis.drive_distance(-5, 75);
  chassis.drive_max_voltage = 4;
  chassis.drive_distance(12, 75);
  chassis.drive_max_voltage = 2.5;
  chassis.drive_distance(-6, 75);
  // ladyBrownGoTo(100);
  chassis.drive_max_voltage = 4;
  chassis.drive_distance(14, 75);
  chassis.drive_max_voltage = 12;
  chassis.drive_distance(-13, 55);
}


void blueSAWP() {
  alliance = 1;
  chassis.set_turn_constants(11, .41, 0.01, 3.5, 15);

  chassis.set_drive_exit_conditions(1, 150, 5000);
  chassis.set_turn_exit_conditions(1.5, 90, 2000); // 1.5, 100
  LadyBrown.spin(fwd, 100, pct);
  chassis.drive_distance(3);
  chassis.set_drive_exit_conditions(1, 90, 5000); // 1, 85
  
  wait(450, msec);

  chassis.heading_max_voltage = 7;
  chassis.drive_distance(-15, -5); // 15.5
  LadyBrown.spin(reverse, 100, pct);
  chassis.drive_max_voltage = 7;
  chassis.drive_distance(-6); // -5
  Clamp.set(true);
  wait(150, msec);
  chassis.drive_max_voltage = 11;
  chassis.turn_to_angle(-120);
  LadyBrown.stop(coast);
  Rotation.resetPosition();
  intakeIn_noSort();
  chassis.drive_max_voltage = 9; // 8
  chassis.drive_distance(16);
  chassis.drive_max_voltage = 11;
  intakeStop();
  intakeHoldRing();
  chassis.turn_max_voltage = 7; // 6
  chassis.turn_to_angle(-325);
  chassis.turn_max_voltage = 10;
  intakeStop();
  intakeIn_noSort();
  chassis.drive_distance(20);
  chassis.turn_max_voltage = 6;
  IntakePiston.set(true);
  intakeStop();
  intakeHoldRing();
  Clamp.set(false);

  chassis.drive_distance(9+3);
  IntakePiston.set(false);
  chassis.drive_max_voltage = 4;
  chassis.drive_distance(5+2);
  wait(200, msec);
  chassis.turn_to_angle(-72+5+3+2+1);
  chassis.drive_max_voltage = 11;
  chassis.drive_distance(-10-3); // -14
  chassis.drive_max_voltage = 6;
  chassis.drive_distance(-14); // -10
  Clamp.set(true);
  wait(150, msec);
  chassis.drive_max_voltage = 8;
  chassis.drive_distance(6); // 3
  chassis.turn_to_angle(-300);
  chassis.set_drive_exit_conditions(1, 90, 5000); // 150
  chassis.set_turn_exit_conditions(1.5, 90, 2000); // 100
  intakeStop();
  intakeIn_noSort();
  chassis.drive_distance(17-3+2);
  intakeStop();
  intakeHoldRing();
  chassis.turn_max_voltage = 10;
  chassis.turn_to_angle(-120);
  intakeStop();
  intakeIn_noSort();
  chassis.drive_max_voltage = 12;
  chassis.heading_max_voltage = 7;
  chassis.drive_settle_error = 1;
  chassis.drive_settle_time = 5;
  chassis.drive_distance(7);
  chassis.drive_distance(11-2, -155);
  LadyBrown.spin(fwd, 100, pct);
  chassis.drive_distance(4+2); // 3
}







void blueNegative6g() {
  alliance = 1;
  chassis.set_turn_constants(11, .36, 0.01, 3.1, 15);

  chassis.set_turn_exit_conditions(1.25, 85, 2000); // 1, 75
  chassis.set_drive_exit_conditions(1, 95, 2000); // 1, 80


  chassis.drive_distance(-15.5+3, 353); // tune drive distance maybe

  chassis.drive_max_voltage = 7;
  chassis.drive_distance(-8.5); // 8
  Clamp.set(true);
  wait(150, msec);
  chassis.turn_to_angle(190);
  intakeIn();
  chassis.drive_max_voltage = 11;
  chassis.drive_distance(4); // 5
  chassis.heading_max_voltage = 10;
  chassis.drive_max_voltage *= 0.6*.7; // 0.6
  chassis.heading_max_voltage *= 0.45*.6; // 0.5
  chassis.heading_kp = 0.3; // 0.4
  chassis.drive_distance(10, 243);
  chassis.drive_max_voltage = 8;
  chassis.drive_timeout = 750;
  chassis.drive_distance(10, 243); // 9
  chassis.drive_max_voltage *= 1.1;
  chassis.heading_max_voltage *= 1.25; // 1.1
  intakeStop();
  intakeHoldRing();
  chassis.drive_distance(-5, 233); // -4
  chassis.drive_timeout = 5000;

  chassis.set_turn_exit_conditions(2, 50, 2000); // 1.25, 75
  chassis.set_drive_exit_conditions(1.5, 75, 2000); // 1, 80

  chassis.drive_max_voltage = 11;
  // ladyBrownGoTo(185);
  chassis.heading_max_voltage = 1;
  chassis.drive_distance(-10, 205);
  chassis.drive_max_voltage = 11;
  chassis.turn_to_angle(265);
  chassis.heading_max_voltage = 7;
  intakeStop();
  intakeIn();
  chassis.drive_distance(20, 285);
  chassis.drive_max_voltage = 6; 
  chassis.heading_max_voltage = 11;
  chassis.drive_distance(-5, 10);
  chassis.drive_max_voltage = 12;
  chassis.drive_distance(10, 10);
  // wait(1, sec);
  chassis.heading_max_voltage = 12;
  chassis.drive_distance(10, 280);
  // wait(1, sec);

  chassis.drive_max_voltage = 5; // 12
  chassis.heading_max_voltage = 5; // 12
  chassis.drive_timeout = 1000;



  chassis.drive_distance(10, 280);
  chassis.drive_max_voltage = 4;
  chassis.drive_timeout = 750;
  chassis.drive_distance(10);
  chassis.drive_distance(-4);
  chassis.drive_distance(8);
  chassis.drive_distance(-4);
  // ladyBrownGoTo(100);
  chassis.drive_distance(8);
  chassis.drive_timeout = 1000;
  chassis.drive_max_voltage = 12;
  chassis.drive_distance(-15);
}

void blueNegativeAlliance5g() {
  alliance = 1;
  chassis.set_turn_constants(11, .36, 0.01, 3.1, 15);

  chassis.set_turn_exit_conditions(1.25, 85, 2000); // 1, 75

  LadyBrown.spin(fwd, 100, pct);
  chassis.drive_distance(3);
  chassis.set_drive_exit_conditions(1, 95, 2000); // 1, 80
  intakeStop();
  wait(400, msec); // 350
  chassis.drive_max_voltage *= 1;
  chassis.heading_max_voltage *= 1;

  chassis.drive_distance(-15.5, 353);
  LadyBrown.spin(reverse, 100, pct);

  chassis.drive_max_voltage = 7;
  chassis.drive_distance(-8.5); // -8
  Clamp.set(true);
  wait(150, msec);
  chassis.turn_to_angle(190);
  intakeIn();
  chassis.drive_max_voltage = 11;
  chassis.drive_distance(4); // 5
  Rotation.resetPosition();
  LadyBrown.stop(coast);
  chassis.heading_max_voltage = 10;
  chassis.drive_max_voltage *= 0.6*.7; // 0.6
  chassis.heading_max_voltage *= 0.45*.6; // 0.5
  chassis.heading_kp = 0.3; // 0.4
  chassis.drive_distance(10, 243);
  chassis.drive_max_voltage = 8;
  chassis.drive_timeout = 750;
  chassis.drive_distance(10, 243); // 9
  chassis.drive_max_voltage *= 1.1;
  chassis.heading_max_voltage *= 1.25; // 1.1
  intakeStop();
  intakeHoldRing();
  chassis.drive_distance(-5, 233); // -4
  chassis.drive_timeout = 5000;

  chassis.set_turn_exit_conditions(2, 50, 2000); // 1.25, 75
  chassis.set_drive_exit_conditions(1.5, 75, 2000); // 1, 80

  chassis.drive_max_voltage = 11;
  // ladyBrownGoTo(185);
  chassis.heading_max_voltage = 1;
  chassis.drive_distance(-10, 205);
  chassis.drive_max_voltage = 11;
  chassis.turn_to_angle(265);
  chassis.heading_max_voltage = 7;
  intakeStop();
  intakeIn();
  chassis.drive_distance(20, 285);
  chassis.drive_max_voltage = 6; 
  chassis.heading_max_voltage = 11;
  chassis.drive_distance(-5, 10);
  chassis.drive_max_voltage = 12;
  chassis.drive_distance(10, 10);
  // wait(1, sec);
  chassis.heading_max_voltage = 12;
  chassis.drive_distance(10, 280);
  // wait(1, sec);






  chassis.drive_max_voltage = 5; // 12
  chassis.heading_max_voltage = 5; // 12
  chassis.drive_timeout = 1000;



  chassis.drive_distance(10, 280);
  chassis.drive_max_voltage = 4;
  chassis.drive_timeout = 750;
  chassis.drive_distance(10);
  chassis.drive_distance(-4);
  chassis.drive_distance(8);
  chassis.drive_distance(-4);
  // ladyBrownGoTo(100);
  chassis.drive_distance(8);
  chassis.drive_timeout = 5000;
  chassis.drive_max_voltage = 12;
  chassis.heading_max_voltage = 7;
  chassis.drive_settle_error = 1;
  chassis.drive_settle_time = 1;
  chassis.drive_distance(-5);
  chassis.drive_distance(-15000, 45+180+10);
}








void blueNegativeAlliance4gTouch() {

  alliance = 1;
  chassis.set_turn_constants(11, .36, 0.01, 3.1, 15);
  chassis.set_turn_exit_conditions(1.25, 85, 2000); // 1, 75

  LadyBrown.spin(fwd, 100, pct);
  chassis.drive_distance(3);
  chassis.set_drive_exit_conditions(1, 95, 2000); // 1, 80
  intakeStop();
  wait(400, msec); // 350
  chassis.drive_max_voltage *= 1;
  chassis.heading_max_voltage *= 1;

  chassis.drive_distance(-15.5, 353);
  LadyBrown.spin(reverse, 100, pct);

  chassis.drive_max_voltage = 7;
  chassis.drive_distance(-9+1);
  Clamp.set(true);
  wait(150, msec);
  chassis.turn_to_angle(190);
  intakeIn();
  chassis.drive_max_voltage = 11;
  chassis.drive_distance(4); // 5
  Rotation.resetPosition();  
  LadyBrown.stop(coast);
  chassis.heading_max_voltage = 10;
  chassis.drive_max_voltage *= 0.6*.7; // 0.6
  chassis.heading_max_voltage *= 0.45*.6; // 0.5
  chassis.heading_kp = 0.3; // 0.4
  chassis.drive_distance(10, 243);
  chassis.drive_max_voltage = 8;
  chassis.drive_timeout = 750;
  chassis.drive_distance(10, 243); // 9
  chassis.drive_max_voltage *= 1.1;
  chassis.heading_max_voltage *= 1.25; // 1.1
  intakeStop();
  intakeHoldRing();
  chassis.drive_distance(-5, 233); // -4
  chassis.drive_timeout = 5000;

  chassis.set_turn_exit_conditions(2, 50, 2000); // 1.25, 75
  chassis.set_drive_exit_conditions(1.5, 75, 2000); // 1, 80

  chassis.drive_max_voltage = 11;
  // ladyBrownGoTo(185-20);
  chassis.heading_max_voltage = 1;
  chassis.drive_distance(-10, 205);
  chassis.drive_max_voltage = 11;
  chassis.turn_to_angle(265);
  chassis.heading_max_voltage = 7;
  intakeStop();
  intakeIn();
  chassis.drive_distance(20, 285);
  chassis.drive_max_voltage = 6; 
  chassis.heading_max_voltage = 11;
  chassis.drive_distance(-5, 10);
  chassis.drive_max_voltage = 12;
  chassis.drive_distance(10, 10);
  chassis.heading_max_voltage = 12;
  chassis.drive_distance(10, 280);

  chassis.drive_max_voltage = 5; // 12
  chassis.heading_max_voltage = 5; // 12
  chassis.drive_timeout = 1000;



  chassis.drive_distance(13, 280);
  wait(150, msec); // delay to slow down when going in corner

  chassis.drive_max_voltage = 3;
  chassis.drive_timeout = 750;
  chassis.drive_distance(10);
  // ladyBrownGoTo(100); 

  chassis.drive_max_voltage = 11;
  chassis.drive_distance(-10, 270);

  intakeStop();
  intakeHoldRing();
  chassis.turn_to_angle(110);
  chassis.drive_timeout = 5000;
  intakeStop();
  intakeIn();
  IntakePiston.set(true);
  chassis.drive_distance(19); 
  IntakePiston.set(false);
  LadyBrown.spin(fwd, 100, pct);
}







void bluePositiveAlliance3gTouch() {
  alliance = 1;
  chassis.set_turn_constants(11, .41, 0.01, 3.5, 15);

  chassis.set_turn_exit_conditions(1, 50, 2000);
  LadyBrown.spin(fwd, 100, pct);
  chassis.drive_distance(3);
  chassis.set_drive_exit_conditions(1.0, 125, 5000); // 150
  wait(350, msec); // 200
  chassis.drive_distance(-10);
  LadyBrown.spin(reverse, 100, pct);
  // alliance scored
  chassis.turn_to_angle(-40);
  intakeHoldRing();
  IntakePiston.set(true);
  chassis.drive_distance(9);
  IntakePiston.set(false);
  chassis.drive_max_voltage = 4;
  wait(350, msec);
  chassis.drive_distance(-6); // 7
  // ring 1 picked up

  chassis.drive_max_voltage = 9; // 8
  chassis.turn_to_angle(-355);
  intakeStop();
  LadyBrown.stop(coast);
  Rotation.resetPosition();

  chassis.drive_distance(-7);
  chassis.drive_max_voltage = 5;
  chassis.drive_distance(-8);
  chassis.drive_max_voltage = 11;
  Clamp.set(true);
  wait(200, msec);
  chassis.drive_distance(2);
  chassis.turn_to_angle(-245);
  intakeStop();
  intakeIn();
  chassis.drive_max_voltage = 10; // 8
  chassis.drive_distance(15);
  chassis.drive_max_voltage = 10; // 8

  // ring 2 picked up
  chassis.turn_to_angle(-295);
  chassis.drive_distance(17);
  chassis.drive_timeout = 1000; // 750
  chassis.drive_max_voltage = 6; // 4
  chassis.drive_distance(10, -300);
  // IntakePiston.set(true);
  // chassis.drive_distance(7, -310);
  // IntakePiston.set(false);
  // wait(650, msec);
  // ring 3 picked up


  chassis.drive_timeout = 3000;
  
  chassis.drive_max_voltage = 12;
  chassis.drive_settle_error = 1;
  chassis.drive_settle_time = 25;

  chassis.drive_distance(-10, -310);
  intakeStop();
  intakeHoldRing();
  chassis.turn_to_angle(-75);
  intakeStop();
  intakeIn();
  chassis.drive_max_voltage = 12;
  chassis.drive_settle_error = 1;
  chassis.drive_settle_time = 25;
  chassis.drive_distance(14); // 20
  chassis.turn_to_angle(260);
  LadyBrown.spin(fwd, 100, pct);
  chassis.drive_distance(5+1.5);
}

void bluePositiveAlliance3gg() {
  
  alliance = 1;
  chassis.set_turn_exit_conditions(1, 50, 2000);
  LadyBrown.spin(fwd, 100, pct); 
  chassis.drive_distance(3);
  chassis.set_drive_exit_conditions(1, 125, 5000); // 75

  chassis.set_drive_exit_conditions(1, 75, 5000);
  wait(400, msec); // 200
  chassis.drive_distance(-10);
  LadyBrown.spin(reverse, 100, pct);
  // alliance scored
  chassis.turn_to_angle(-40);
  intakeHoldRing();
  IntakePiston.set(true);
  chassis.drive_max_voltage = 4; // 6
  chassis.drive_distance(7);
  IntakePiston.set(false);
  chassis.drive_max_voltage = 4;
  wait(350, msec);
  chassis.drive_distance(-5);
  // ring 1 picked up

  chassis.drive_max_voltage = 8;
  chassis.turn_to_angle(-355);
  intakeStop();
  LadyBrown.stop(coast);
  Rotation.resetPosition();

  chassis.drive_distance(-9);
  chassis.drive_max_voltage = 5;
  chassis.drive_distance(-6);
  chassis.drive_max_voltage = 11;
  Clamp.set(true);
  wait(200, msec);
  chassis.drive_distance(2);
  chassis.turn_to_angle(-245);
  intakeStop();
  intakeIn();
  chassis.drive_distance(15);
  chassis.drive_distance(-2);
  // ring 2 picked up
  chassis.turn_to_angle(-300);
  chassis.drive_distance(17);
  chassis.drive_timeout = 1250;
  chassis.drive_max_voltage = 5;
  chassis.heading_max_voltage = 5;
  chassis.drive_distance(20, -310); // grabs ring in corner

  chassis.drive_max_voltage = 11;
  chassis.heading_max_voltage = 5;
  // ring 3 picked up

  chassis.set_drive_exit_conditions(1, 25, 5000); 
  chassis.set_turn_exit_conditions(2, 25, 2000);
  chassis.drive_distance(-8); // -3
  chassis.turn_to_angle(-305);
  Arm.set(true);
  wait(350, msec);
  chassis.drive_timeout = 500; // 350
  chassis.drive_distance(7, -305); // 5
  chassis.drive_timeout = 5000;

  chassis.turn_to_angle(-35);
  Arm.set(false);
  chassis.turn_to_angle(-140);
  chassis.drive_timeout = 5000;
  chassis.drive_settle_error = 2;
  chassis.drive_distance(12);
  intakeStop();
  intakeHoldRing();
  Clamp.set(false);
  chassis.turn_to_angle(-315);
}


void _2inch() {
  chassis.drive_distance(-2);
}











int longDriveSettleTime = 105; // 110
int longTurnSettleTime = 80; // 80
int fastDriveSettleTime = 15; // 15
int fastTurnSettleTime = 20;

double fastDriveSettleError = 0.5;
double longDriveSettleError = 1;

void skills1() {
  alliance = 0;
  chassis.set_drive_exit_conditions(longDriveSettleError, longDriveSettleTime, 5000);
  chassis.set_turn_exit_conditions(1, longTurnSettleTime, 2000);

  intakeIn();
  wait(250, msec);
  intakeStop();
  intakeOut();
  wait(50, msec);
  intakeStop();
  intakeIn();
  chassis.drive_distance(8);
  chassis.turn_to_angle(90);
  chassis.set_drive_exit_conditions(fastDriveSettleError, fastDriveSettleTime, 5000);
  chassis.drive_distance(-8);
  chassis.set_drive_exit_conditions(longDriveSettleError, longDriveSettleTime, 5000);
  chassis.drive_max_voltage = 6;
  chassis.drive_distance(-6);
  Clamp.set(true);
  wait(150, msec);
  chassis.drive_max_voltage = 11;
  chassis.turn_to_angle(0);
  chassis.drive_distance(15);
  // ring 1
  chassis.turn_to_angle(310);
  chassis.drive_distance(10, 310);
  chassis.turn_to_angle(345);
  intakeStop();
  ladyBrownPrime();
  skillsLadyBrownIntake();
  
  chassis.set_drive_exit_conditions(fastDriveSettleError, fastDriveSettleTime, 5000);
  chassis.drive_distance(13);
  chassis.drive_max_voltage = 8;
  chassis.set_drive_exit_conditions(longDriveSettleError, longDriveSettleTime, 5000);
  chassis.drive_distance(9);
  chassis.drive_max_voltage = 11;


  chassis.turn_to_angle(335);
  chassis.drive_distance(-7.75);
  // ring 2
  chassis.turn_to_angle(0);
  intakeStop();  
  chassis.drive_distance(-9);
  Intake.spinFor(reverse, 25, deg);
  chassis.turn_to_angle(270);
  ladyBrownAutoThread.interrupt();
  ladyBrownPreScore();
  chassis.set_drive_exit_conditions(fastDriveSettleError, fastDriveSettleTime, 5000);
  chassis.drive_distance(5, 270);
  intakeIn();
  chassis.drive_timeout = 600; // 700
  chassis.drive_max_voltage = 3.5;
  chassis.drive_with_voltage(4, 4);
  wait(600, msec); // 700
  chassis.set_drive_exit_conditions(longDriveSettleError, longDriveSettleTime, 5000);
  chassis.drive_timeout = 5000;
  ladyBrownAutoThread.interrupt();
  LadyBrown.stop();
  ladyBrownScore();

  wait(450, msec);
  intakeIn();
  ladyBrownAutoThread.interrupt();
  // ladyBrownGoTo(95);
  chassis.drive_max_voltage = 9;
  chassis.drive_distance(-7, 270);
  chassis.turn_to_angle(180);
  chassis.set_drive_exit_conditions(fastDriveSettleError, fastDriveSettleTime, 5000);
  chassis.drive_distance(15, 180);

  chassis.drive_max_voltage = 7.5;
  // ring 3
  chassis.drive_distance(11, 180);
  // ring 4
  chassis.set_drive_exit_conditions(longDriveSettleError, longDriveSettleTime, 5000);
  chassis.drive_distance(10, 180);
  // ring 5
  chassis.drive_max_voltage = 7;
  chassis.drive_distance(-12, 180);
  chassis.drive_max_voltage = 11;
  chassis.turn_to_angle(245);
  chassis.drive_max_voltage = 10;
  chassis.drive_distance(10);
  chassis.drive_max_voltage = 10;
  // ring 6
  chassis.turn_to_angle(35);
  chassis.drive_distance(-8);
  Clamp.set(false);


  chassis.drive_distance(15);
  ladyBrownAutoThread.interrupt();
  LadyBrown.stop();
  LadyBrown.spin(reverse, 100, pct);
  chassis.turn_to_angle(0);
  intakeStop();
  intakeHoldRing();
  chassis.set_drive_exit_conditions(fastDriveSettleError, fastDriveSettleTime, 5000);
  chassis.drive_distance(40);
  LadyBrown.stop();
  chassis.drive_max_voltage = 7;
  chassis.set_drive_exit_conditions(longDriveSettleError, longDriveSettleTime, 5000);
  chassis.drive_distance(9);
  Arm.set(true);
  chassis.turn_to_angle(245);
  Arm.set(false);

  chassis.drive_max_voltage = 11;
  chassis.set_drive_exit_conditions(fastDriveSettleError, fastDriveSettleTime, 5000);
  chassis.drive_distance(-6);
  chassis.drive_max_voltage = 5;
  chassis.set_drive_exit_conditions(longDriveSettleError, longDriveSettleTime, 5000);
  chassis.drive_distance(-12);
  Arm.set(true);
  
  Clamp.set(true);
  chassis.drive_max_voltage = 11;
  wait(150, msec);
  chassis.drive_distance(2);
  chassis.turn_to_angle(285);
  chassis.drive_distance(21);
  chassis.turn_max_voltage = 11;
  chassis.turn_timeout = 750;
  chassis.set_turn_exit_conditions(0.5, fastTurnSettleTime, 2000);

  chassis.turn_to_angle(180);
  chassis.turn_timeout = 5000;
  chassis.turn_max_voltage = 10;
  Arm.set(false);
  chassis.set_turn_exit_conditions(1, longTurnSettleTime, 2000);
  chassis.turn_to_angle(135);
  Clamp.set(false);
  chassis.drive_timeout = 750;
  chassis.set_drive_exit_conditions(fastDriveSettleError, fastDriveSettleTime, 5000);
  chassis.drive_distance(-5);
  chassis.drive_timeout = 5000;
  chassis.set_drive_exit_conditions(longDriveSettleError, longDriveSettleTime, 5000);
  chassis.drive_distance(11);
  
  intakeStop();
  ladyBrownAutoThread.interrupt();
  LadyBrown.stop();
  ladyBrownPrime();

  chassis.turn_to_angle(270);
  chassis.drive_max_voltage = 11;
  chassis.set_drive_exit_conditions(fastDriveSettleError, fastDriveSettleTime, 5000);
  chassis.drive_distance(-16);
  chassis.drive_max_voltage = 7;
  chassis.set_drive_exit_conditions(longDriveSettleError, longDriveSettleTime, 5000);
  chassis.drive_distance(-8.5);
  Clamp.set(true);
  wait(150, msec);
  chassis.drive_max_voltage = 11;

  skillsLadyBrownIntake();
  chassis.turn_to_angle(0);
  chassis.drive_timeout = 1000;
  chassis.drive_with_voltage(6, 6);
  wait(650, msec);
  chassis.drive_timeout = 5000;
  
  intakeStop();

  // ---------- SKILLS 1 DONE ----------

}
void skills2() {
  chassis.set_drive_exit_conditions(longDriveSettleError, longDriveSettleTime, 5000);
  chassis.set_turn_exit_conditions(1, longTurnSettleTime, 2000);
  Clamp.set(true);
  // --- remove above when combining ---

  int longDriveSettleTime = 105; // 110
  // int longTurnSettleTime = 80; // 80
  int fastDriveSettleTime = 15; // 15
  // int fastTurnSettleTime = 20;

  double fastDriveSettleError = 0.5;
  double longDriveSettleError = 1;
  
  Intake.spinFor(reverse, 25, deg);
  chassis.drive_distance(-4, chassis.get_absolute_heading()); // 0
  ladyBrownAutoThread.interrupt();
  LadyBrown.stop();
  LadyBrown.spin(fwd, 100, pct);
  wait(100, msec);
  intakeOut();
  wait(550, msec);
  LadyBrown.spin(reverse, 100, pct);
  // blue stake done
  
  chassis.drive_distance(-5);

  intakeStop();
  intakeIn();
  chassis.turn_to_angle(228);
  chassis.drive_distance(20);
  ladyBrownAutoThread.interrupt();
  LadyBrown.stop();
  chassis.drive_distance(-2);
  
  
  chassis.turn_to_angle(135);

  chassis.drive_max_voltage = 12; // 11
  chassis.set_drive_exit_conditions(fastDriveSettleError, fastDriveSettleTime, 5000);
  chassis.drive_distance(5);
  intakeStop();
  chassis.drive_distance(10);
  intakeIn();
  chassis.drive_distance(13);
  intakeStop();
  chassis.drive_distance(14);
  intakeIn();

  // drove through middle

  chassis.drive_max_voltage = 7.5;
  chassis.set_drive_exit_conditions(longDriveSettleError, longDriveSettleTime, 5000);
  chassis.drive_distance(5);
  chassis.turn_to_angle(160);
  chassis.drive_distance(5);
  chassis.turn_to_angle(132);
  chassis.drive_max_voltage = 11;
  chassis.drive_distance(6); // 7
  // chassis.drive_distance(-1);
  chassis.turn_to_angle(170-5);
  chassis.drive_distance(10);
  chassis.drive_distance(-10);
  chassis.turn_to_angle(110);
  chassis.drive_distance(9);
  chassis.turn_to_angle(350);
  chassis.drive_distance(-7);
  Clamp.set(false);

  chassis.drive_distance(4);
  chassis.turn_to_angle(90);
  chassis.drive_max_voltage = 11;
  chassis.set_drive_exit_conditions(fastDriveSettleError, fastDriveSettleTime, 5000);
  chassis.drive_distance(-13);
  chassis.drive_max_voltage = 6;
  chassis.set_drive_exit_conditions(longDriveSettleError, longDriveSettleTime, 5000);
  chassis.drive_distance(-10);
  Clamp.set(true);
  wait(150, msec);

  chassis.drive_max_voltage = 11;
  chassis.turn_to_angle(55);
  chassis.set_drive_exit_conditions(fastDriveSettleError, fastDriveSettleTime, 5000);

  chassis.drive_distance(15);
  chassis.set_drive_exit_conditions(longDriveSettleError, longDriveSettleTime, 5000);
  chassis.drive_distance(7);

  chassis.turn_to_angle(30);
  chassis.set_drive_exit_conditions(fastDriveSettleError, fastDriveSettleTime, 5000);
  chassis.drive_distance(10);
  chassis.set_drive_exit_conditions(longDriveSettleError, longDriveSettleTime, 5000);
  chassis.drive_max_voltage = 8;
  chassis.drive_distance(3);
  chassis.drive_max_voltage = 11;


  chassis.turn_to_angle(345);
  chassis.set_drive_exit_conditions(fastDriveSettleError, fastDriveSettleTime, 5000);
  chassis.drive_distance(13);
  chassis.set_drive_exit_conditions(longDriveSettleError, longDriveSettleTime, 5000);
  chassis.drive_distance(7); // 6

  chassis.turn_to_angle(35);
  chassis.drive_distance(20);
  Arm.set(true);

  chassis.turn_max_voltage = 12;
  chassis.turn_settle_error = 2;
  chassis.turn_settle_time = 1;
  chassis.turn_to_angle(215);

  chassis.drive_max_voltage = 12;
  chassis.turn_max_voltage = 12;
  chassis.heading_max_voltage = 12;
  chassis.drive_timeout = 500;
  chassis.turn_timeout = 500;

  Arm.set(false);
  chassis.drive_distance(-10, 215);
  Clamp.set(false);
  chassis.drive_timeout = 500;
  chassis.drive_distance(10);
}













void skills() {
  alliance = 0;

  int longDriveSettleTime = 120; // 120
  int longTurnSettleTime = 90; // 90
  int fastDriveSettleTime = 25; // 25
  int fastTurnSettleTime = 25; // 25

  chassis.set_drive_exit_conditions(longDriveSettleError, longDriveSettleTime, 5000);
  chassis.set_turn_exit_conditions(1, longTurnSettleTime, 2000);

  intakeIn();
  wait(350, msec); // 250
  intakeStop();
  intakeOut();
  wait(50, msec);
  intakeStop();
  intakeIn();
  chassis.drive_distance(8);
  chassis.turn_to_angle(90);
  chassis.set_drive_exit_conditions(fastDriveSettleError, fastDriveSettleTime, 5000);
  chassis.drive_distance(-8);
  chassis.set_drive_exit_conditions(longDriveSettleError, longDriveSettleTime, 5000);
  chassis.drive_max_voltage = 7; // 6
  chassis.drive_distance(-6);
  Clamp.set(true);
  wait(150, msec);
  chassis.drive_max_voltage = 11;
  chassis.turn_to_angle(0);
  chassis.drive_distance(15);
  // ring 1
  chassis.turn_to_angle(310);
  chassis.drive_distance(10, 310);
  chassis.turn_to_angle(342);
  intakeStop();
  ladyBrownPrime();
  skillsLadyBrownIntake();
  
  chassis.set_drive_exit_conditions(fastDriveSettleError, fastDriveSettleTime, 5000);
  chassis.drive_distance(13);
  chassis.drive_max_voltage = 8;
  chassis.set_drive_exit_conditions(longDriveSettleError, longDriveSettleTime, 5000);
  chassis.drive_distance(9);
  chassis.drive_max_voltage = 11;


  chassis.turn_to_angle(335);
  chassis.drive_distance(-8);
  // ring 2
  chassis.turn_to_angle(0);
  intakeStop();  
  chassis.drive_distance(-6.5); // -9
  Intake.spinFor(reverse, 25, deg);
  chassis.turn_to_angle(270);
  ladyBrownAutoThread.interrupt();
  ladyBrownPreScore();
  chassis.set_drive_exit_conditions(fastDriveSettleError, fastDriveSettleTime, 5000);
  chassis.drive_distance(5, 270);
  intakeIn();
  chassis.drive_timeout = 600;
  chassis.drive_max_voltage = 3.5;
  chassis.drive_with_voltage(4, 4);
  wait(600, msec); // 500
  chassis.set_drive_exit_conditions(longDriveSettleError, longDriveSettleTime, 5000);
  chassis.drive_timeout = 5000;
  ladyBrownAutoThread.interrupt();
  LadyBrown.stop();
  ladyBrownScore();

  wait(500, msec); // 450
  intakeIn();
  ladyBrownAutoThread.interrupt();
  // ladyBrownGoTo(95);
  chassis.drive_max_voltage = 9;
  chassis.drive_distance(-6.5, 270); // 7
  chassis.turn_to_angle(180);
  chassis.set_drive_exit_conditions(fastDriveSettleError, fastDriveSettleTime, 5000);
  chassis.drive_distance(15, 180);

  chassis.drive_max_voltage = 7; // 7.5
  // ring 3
  chassis.drive_distance(11, 180);
  wait(100, msec);
  // ring 4
  chassis.set_drive_exit_conditions(longDriveSettleError, longDriveSettleTime, 5000);
  chassis.drive_distance(10, 180);
  // ring 5
  chassis.drive_max_voltage = 7;
  chassis.drive_distance(-12, 180);
  chassis.drive_max_voltage = 11;
  chassis.turn_to_angle(245-5);
  chassis.drive_max_voltage = 10;
  chassis.drive_distance(10);
  chassis.drive_max_voltage = 10;
  // ring 6
  chassis.turn_to_angle(35);
  // wait(350, msec); // delay for rings to get on
  chassis.drive_distance(-8);
  Clamp.set(false);

  chassis.drive_max_voltage = 12; // 11
  
  chassis.drive_distance(12);
  ladyBrownAutoThread.interrupt();
  LadyBrown.stop();
  LadyBrown.spin(reverse, 100, pct);
  chassis.turn_to_angle(0);
  intakeStop();
  intakeHoldRing();
  chassis.set_drive_exit_conditions(fastDriveSettleError, fastDriveSettleTime, 5000);
  chassis.drive_distance(42);
  LadyBrown.stop();
  chassis.drive_max_voltage = 7;
  chassis.set_drive_exit_conditions(longDriveSettleError, longDriveSettleTime, 5000);
  chassis.drive_distance(9);
  Arm.set(true);
  chassis.turn_to_angle(245-7);
  Arm.set(false);

  chassis.drive_max_voltage = 11;
  chassis.set_drive_exit_conditions(fastDriveSettleError, fastDriveSettleTime, 5000);
  chassis.drive_distance(-8);
  chassis.drive_max_voltage = 6; // 5
  chassis.set_drive_exit_conditions(longDriveSettleError, longDriveSettleTime, 5000);
  chassis.drive_distance(-10);
  Arm.set(true);
  
  Clamp.set(true);
  chassis.drive_max_voltage = 11;
  wait(150, msec);
  chassis.drive_distance(2);
  chassis.turn_to_angle(285);
  chassis.drive_distance(21);
  chassis.turn_max_voltage = 11;
  chassis.turn_timeout = 350; // 750
  chassis.set_turn_exit_conditions(5, fastTurnSettleTime, 2000);

  chassis.turn_to_angle(180);
  chassis.turn_timeout = 5000;
  chassis.turn_max_voltage = 10;
  Arm.set(false);
  chassis.set_turn_exit_conditions(1, longTurnSettleTime, 2000);
  chassis.turn_to_angle(135);
  Clamp.set(false);
  chassis.set_drive_exit_conditions(fastDriveSettleError, fastDriveSettleTime, 5000);
  chassis.drive_timeout = 750; // 1000
  chassis.drive_distance(-10);
  chassis.drive_timeout = 5000;
  chassis.set_drive_exit_conditions(longDriveSettleError, longDriveSettleTime, 5000);
  chassis.drive_distance(13); // 13
  
  intakeStop();
  ladyBrownAutoThread.interrupt();
  LadyBrown.stop();
  ladyBrownPrime();

  chassis.turn_to_angle(270);
  chassis.drive_max_voltage = 11;
  chassis.drive_distance(-16);
  chassis.drive_max_voltage = 7;
  chassis.set_drive_exit_conditions(longDriveSettleError, longDriveSettleTime, 5000);
  chassis.drive_distance(-7);
  Clamp.set(true);
  wait(150, msec);
  // chassis.drive_distance(3);
  chassis.drive_max_voltage = 11;

  skillsLadyBrownIntake();
  chassis.turn_to_angle(0);
  chassis.drive_timeout = 1000;
  chassis.drive_with_voltage(6, 6);
  wait(600, msec); // 650
  chassis.drive_timeout = 5000;
  
  intakeStop();


  // ---------- SKILLS 1 DONE ----------


  longDriveSettleTime = 115; // 115
  longTurnSettleTime = 85; // 80
  fastDriveSettleTime = 25; // 15
  fastTurnSettleTime = 20;

  double fastDriveSettleError = 0.5;
  double longDriveSettleError = 1;
  
  Intake.spinFor(reverse, 25, deg);
  chassis.drive_distance(-4, chassis.get_absolute_heading()); // 0
  ladyBrownAutoThread.interrupt();
  LadyBrown.stop();
  LadyBrown.spin(fwd, 100, pct);
  wait(100, msec);
  intakeOut();
  wait(550, msec);
  LadyBrown.spin(reverse, 100, pct);
  // blue stake done
  
  chassis.drive_distance(-5);

  intakeStop();
  intakeIn();
  chassis.turn_to_angle(228);
  chassis.drive_distance(21); // 20
  ladyBrownAutoThread.interrupt();
  LadyBrown.stop();
  chassis.drive_distance(-2);
  
  
  chassis.turn_to_angle(135);

  chassis.drive_max_voltage = 12; // 11
  chassis.set_drive_exit_conditions(fastDriveSettleError, fastDriveSettleTime, 5000);
  chassis.drive_distance(5);
  intakeStop();
  chassis.drive_distance(10);
  intakeIn();
  chassis.drive_distance(13);
  intakeStop();
  chassis.drive_distance(14);
  intakeIn();

  // drove through middle

  chassis.drive_max_voltage = 7.5;
  chassis.set_drive_exit_conditions(longDriveSettleError, longDriveSettleTime, 5000);
  chassis.drive_distance(5);
  chassis.turn_to_angle(160);
  chassis.drive_distance(5);
  chassis.turn_to_angle(132);
  chassis.drive_max_voltage = 8; // 9
  chassis.drive_distance(6);
  chassis.turn_to_angle(165);
  chassis.drive_distance(10);
  chassis.drive_distance(-10);
  chassis.turn_to_angle(110);
  chassis.drive_distance(9);
  chassis.turn_to_angle(350);
  wait(350, msec); // delay for rings to get on
  chassis.drive_distance(-7);
  intakeStop();
  intakeOut();
  wait(100, msec);
  Clamp.set(false);
  
  chassis.drive_max_voltage = 11;
  chassis.drive_distance(4);
  chassis.turn_to_angle(90);
  intakeStop();
  intakeIn();
  chassis.set_drive_exit_conditions(fastDriveSettleError, fastDriveSettleTime, 5000);
  chassis.drive_distance(-13);
  chassis.drive_max_voltage = 6;
  chassis.set_drive_exit_conditions(longDriveSettleError, longDriveSettleTime, 5000);
  chassis.drive_distance(-10);
  Clamp.set(true);
  wait(150, msec);

  chassis.drive_max_voltage = 11;
  chassis.turn_to_angle(55);
  chassis.set_drive_exit_conditions(fastDriveSettleError, fastDriveSettleTime, 5000);

  chassis.drive_distance(15);
  chassis.set_drive_exit_conditions(longDriveSettleError, longDriveSettleTime, 5000);
  chassis.drive_distance(7);

  chassis.turn_to_angle(30);
  chassis.set_drive_exit_conditions(fastDriveSettleError, fastDriveSettleTime, 5000);
  chassis.drive_distance(10);
  chassis.set_drive_exit_conditions(longDriveSettleError, longDriveSettleTime, 5000);
  chassis.drive_max_voltage = 8;
  chassis.drive_distance(3);
  chassis.drive_max_voltage = 11;


  chassis.turn_to_angle(345);
  chassis.set_drive_exit_conditions(fastDriveSettleError, fastDriveSettleTime, 5000);
  chassis.drive_distance(13);
  chassis.set_drive_exit_conditions(longDriveSettleError, longDriveSettleTime, 5000);
  chassis.drive_distance(7); // 6

  chassis.turn_to_angle(35);
  chassis.drive_distance(20);
  Arm.set(true);

  chassis.turn_max_voltage = 12;
  chassis.turn_settle_error = 3;
  chassis.turn_settle_time = 1;
  // wait(500, msec); // delay for rings to get on
  chassis.turn_to_angle(270);
  chassis.turn_to_angle(215);

  chassis.drive_max_voltage = 12;
  chassis.turn_max_voltage = 12;
  chassis.heading_max_voltage = 12;
  chassis.drive_timeout = 500;
  chassis.turn_timeout = 500;

  Arm.set(false);
  chassis.drive_distance(-10, 215);
  Clamp.set(false);
  intakeStop();
  intakeOut();
  chassis.drive_with_voltage(12, 12);
  wait(500, msec);
  chassis.drive_with_voltage(0, 0);
  // wait(100, msec);
  // chassis.drive_timeout = 500;
  // chassis.set_drive_exit_conditions(fastDriveSettleError, fastDriveSettleTime, 5000);
  // chassis.drive_distance(3);
  // chassis.set_drive_exit_conditions(longDriveSettleError, longDriveSettleTime, 5000);
  // chassis.drive_distance(5);

}