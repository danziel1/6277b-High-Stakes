using namespace vex;

extern brain Brain;

// VEXcode devices
extern motor LadyBrown;
extern motor Intake;
extern rotation Rotation;
extern controller Controller1;
extern optical Color;
extern digital_out IntakePiston;
extern motor BackLeft;
extern motor MidLeft;
extern motor FrontLeft;
extern motor BackRight;
extern motor MidRight;
extern motor FrontRight;
extern digital_out Clamp;
extern digital_out Arm;

/**
 * Used to initialize code/tasks/devices added using tools in VEXcode Pro.
 * 
 * This should be called at the start of your int main function.
 */
void  vexcodeInit( void );