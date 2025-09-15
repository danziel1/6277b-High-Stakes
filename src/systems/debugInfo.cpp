#include "vex.h"
#include "gui.h"
int lastPrint = 0;
thread debugThread;
void debug() {
  int frontLeftTemp;
  int backLeftTemp;
  int frontRightTemp;
  int backRightTemp;
  int midLeftTemp;
  int midRightTemp;
  int intakeTemp;
  int batteryPercent;
  int LBTemp;
  Controller1.Screen.clearScreen(); 
  while (1) {
    if (Brain.timer(sec) - lastPrint > 1) {
      lastPrint = Brain.timer(sec);

      frontLeftTemp = FrontLeft.temperature(percent);
      backLeftTemp = BackLeft.temperature(percent);
      frontRightTemp = FrontRight.temperature(percent);
      backRightTemp = FrontLeft.temperature(percent);
      midLeftTemp = MidLeft.temperature(percent);
      midRightTemp = MidRight.temperature(percent);
      intakeTemp = Intake.temperature(percent);
      LBTemp = LadyBrown.temperature(percent);

      batteryPercent = Brain.Battery.capacity();


      Controller1.Screen.setCursor(1, 1); 
      Controller1.Screen.print("FL:%d  FR:%d  IN:%d  ", frontLeftTemp, frontRightTemp, intakeTemp);
      Controller1.Screen.newLine();
      Controller1.Screen.setCursor(2,1);
      Controller1.Screen.print("ML:%d  MR:%d  LB:%d  ", midLeftTemp, midRightTemp, LBTemp);
      Controller1.Screen.newLine();
      Controller1.Screen.setCursor(3,1); 
      Controller1.Screen.print("BL:%d  BR:%d  BA:%d  ", backLeftTemp, backRightTemp, batteryPercent);

      if (alliance == 0) {
        Brain.Screen.drawRectangle(0, 0, 480, 272, red);
      }
      else if (alliance==1) {
        Brain.Screen.drawRectangle(0, 0, 480, 272, blue);
      }

      Brain.Screen.printAt(250, 10, "Battery: %d", batteryPercent);
      Brain.Screen.printAt(250, 35, "Match Time: %d", (int) Brain.Timer.time(sec));

    }
    task::sleep(10);
  }
}