#include "vex.h"
#include "gui.h"

#include "systems/debugInfo.h"
#include "systems/driveControl.h"
#include "systems/intake.h"
#include "systems/clamp.h"
#include "systems/arm.h"
#include "systems/ladyBrown.h"



// ---- START VEXCODE CONFIGURED DEVICES ----
// Robot Configuration:
// [Name]               [Type]        [Port(s)]
// LadyBrown            motor         18              
// Intake               motor         20              
// Rotation             rotation      4               
// Controller1          controller                    
// Color                optical       16              
// IntakePiston         digital_out   C               
// BackLeft             motor         19              
// MidLeft              motor         17              
// FrontLeft            motor         1               
// BackRight            motor         10              
// MidRight             motor         15              
// FrontRight           motor         14              
// Clamp                digital_out   B               
// Arm                  digital_out   A               
// ---- END VEXCODE CONFIGURED DEVICES ----

using namespace vex;
competition Competition;

/*---------------------------------------------------------------------------*/
/*                             VEXcode Config                                */
/*                                                                           */
/*  Before you do anything else, start by configuring your motors and        */
/*  sensors using the V5 port icon in the top right of the screen. Doing     */
/*  so will update robot-config.cpp and robot-config.h automatically, so     */
/*  you don't have to. Ensure that your motors are reversed properly. For    */
/*  the drive, spinning all motors forward should drive the robot forward.   */
/*---------------------------------------------------------------------------*/

/*---------------------------------------------------------------------------*/
/*                             JAR-Template Config                           */
/*                                                                           */
/*  Where all the magic happens. Follow the instructions below to input      */
/*  all the physical constants and values for your robot. You should         */
/*  already have configured your robot manually with the sidebar configurer. */
/*---------------------------------------------------------------------------*/

Drive chassis(

//Specify your drive setup below. There are seven options:
//ZERO_TRACKER_NO_ODOM, ZERO_TRACKER_ODOM, TANK_ONE_ENCODER, TANK_ONE_ROTATION, TANK_TWO_ENCODER, TANK_TWO_ROTATION, HOLONOMIC_TWO_ENCODER, and HOLONOMIC_TWO_ROTATION
//For example, if you are not using odometry, put ZERO_TRACKER_NO_ODOM below:
ZERO_TRACKER_ODOM,

//Add the names of your Drive motors into the motor groups below, separated by commas, i.e. motor_group(Motor1,Motor2,Motor3).
//You will input whatever motor names you chose when you configured your robot using the sidebar configurer, they don't have to be "Motor1" and "Motor2".

//Left Motors:
motor_group(BackLeft, MidLeft, FrontLeft),

//Right Motors:
motor_group(BackRight, MidRight, FrontRight),

//Specify the PORT NUMBER of your inertial sensor, in PORT format (i.e. "PORT1", not simply "1"):
PORT2,

//Input your wheel diameter. (4" omnis are actually closer to 4.125"):
2.75, 

//External ratio, must be in decimal, in the format of input teeth/output teeth.
//If your motor has an 84-tooth gear and your wheel has a 60-tooth gear, this value will be 1.4.
//If the motor drives the wheel directly, this value is 1:
1.33333,

//Gyro scale, this is what your gyro reads when you spin the robot 360 degrees.
//For most cases 360 will do fine here, but this scale factor can be very helpful when precision is necessary.
357,

/*---------------------------------------------------------------------------*/
/*                                  PAUSE!                                   */
/*                                                                           */
/*  The rest of the drive constructor is for robots using POSITION TRACKING. */
/*  If you are not using position tracking, leave the rest of the values as  */
/*  they are.                                                                */
/*---------------------------------------------------------------------------*/

//If you are using ZERO_TRACKER_ODOM, you ONLY need to adjust the FORWARD TRACKER CENTER DISTANCE.

//FOR HOLONOMIC DRIVES ONLY: Input your drive motors by position. This is only necessary for holonomic drives, otherwise this section can be left alone.
//LF:      //RF:    
PORT1,     -PORT2,

//LB:      //RB: 
PORT3,     -PORT4,

//If you are using position tracking, this is the Forward Tracker port (the tracker which runs parallel to the direction of the chassis).
//If this is a rotation sensor, enter it in "PORT1" format, inputting the port below.
//If this is an encoder, enter the port as an integer. Triport A will be a "1", Triport B will be a "2", etc.
3,

//Input the Forward Tracker diameter (reverse it to make the direction switch):
2.75,

//Input Forward Tracker center distance (a positive distance corresponds to a tracker on the right side of the robot, negative is left.)
//For a zero tracker tank drive with odom, put the positive distance from the center of the robot to the right side of the drive.
//This distance is in inches:
5.75,

//Input the Sideways Tracker Port, following the same steps as the Forward Tracker Port:
1,

//Sideways tracker diameter (reverse to make the direction switch):
-2.75,

//Sideways tracker center distance (positive distance is behind the center of the robot, negative is in front):
5.5

);

void pre_auton(void) {
  vexcodeInit();
  Rotation.resetPosition();
  default_constants();
  Color.integrationTime(5);
  Color.setLightPower(100, pct);
  Intake.setStopping(coast);
  
  CASE = -1;
  // GUI();
}


void autonomous(void) {

chassis.turn_to_angle(180);

  // bluePositive6g();
  // blueNegativeAlliance5g();
  // redPositive6g();
// redPositiveSAWP(); // good
// bluePositiveSAWP();
// redNegativeAlliance4gTouch();
// redPositiveAlliance3gTouch();

  if (alliance == 0) { // red
    switch(CASE) {
      case 10: redNegative6g();                break;
      case 11: moveReverse();                  break;
      case 12: {}                              break;
      case 20: redNegativeAlliance5g();        break;
      case 21: skills();                       break;
      case 22: redNegativeAlliance4gTouch();   break;
      case 30: redPositive6g();                break;
      case 31: redSAWP();                      break;
      case 32: {}                              break;
      case 40: redPositiveAlliance3gg();       break;
      case 41: redPositiveSAWP();              break;
      case 42: redPositiveAlliance3gTouch();   break;
    }
  }
  else { // blue
    switch(CASE) {
      case 10: bluePositiveAlliance3gg();      break;
      case 11: {}                              break;
      case 12: bluePositiveAlliance3gTouch();  break;
      case 20: bluePositive6g();               break;
      case 21: blueSAWP();                     break;
      case 22: {}                              break;
      case 30: blueNegativeAlliance5g();       break;
      case 31: bluePositiveSAWP();             break;
      case 32: {}                              break;
      case 40: blueNegative6g();               break;
      case 41: moveReverse();                  break;
      case 42: blueNegativeAlliance4gTouch();  break;
    }
  }
  
}


void usercontrol(void) {
  IntakePiston.set(false);
  intakeStop();
  Color.integrationTime(5);
  Intake.setStopping(coast);
  Intake.setVelocity(100, pct);


  debugThread = thread(debug);
  driveControlThread = thread(driveControl);
  intakeControlThread = thread(intakeControl);
  clampControlThread = thread(clampControl);
  armControlThread = thread(armControl);
  ladyBrownThread = thread(ladyBrownControl);

  intakeControlThread.setPriority(10000);

  chassis.set_stop_coast();
  while (1) {
    wait(20, msec);
  }
}


int main() {
  Competition.autonomous(autonomous);
  Competition.drivercontrol(usercontrol);
  pre_auton();
  while (true) {
    wait(20, msec);
  }
}