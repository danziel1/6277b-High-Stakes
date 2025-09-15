#include "vex.h"

using namespace vex;
using signature = vision::signature;
using code = vision::code;

// A global instance of brain used for printing to the V5 Brain screen
brain  Brain;

// VEXcode device constructors
motor LadyBrown = motor(PORT18, ratio18_1, true);
motor Intake = motor(PORT20, ratio18_1, true);
rotation Rotation = rotation(PORT4, false);
controller Controller1 = controller(primary);
optical Color = optical(PORT16);
digital_out IntakePiston = digital_out(Brain.ThreeWirePort.C);
motor BackLeft = motor(PORT19, ratio18_1, true);
motor MidLeft = motor(PORT17, ratio18_1, true);
motor FrontLeft = motor(PORT1, ratio18_1, true);
motor BackRight = motor(PORT10, ratio18_1, false);
motor MidRight = motor(PORT15, ratio18_1, false);
motor FrontRight = motor(PORT14, ratio18_1, false);
digital_out Clamp = digital_out(Brain.ThreeWirePort.B);
digital_out Arm = digital_out(Brain.ThreeWirePort.A);

// VEXcode generated functions
// define variable for remote controller enable/disable
bool RemoteControlCodeEnabled = true;

/**
 * Used to initialize code/tasks/devices added using tools in VEXcode Pro.
 * 
 * This should be called at the start of your int main function.
 */
void vexcodeInit( void ) {
  // nothing to initialize
}