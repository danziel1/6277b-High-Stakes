#include "vex.h"
#include <vector>
using namespace vex;

int xPos, yPos; 
int CASE = 0;
int x = 30; 
int y = 25;


const char RedAutos[12][12] = {
  "Neg_6g",  "Neg_a5g",   "Pos_6g",    "Pos_a3gg",
  "-2Inch",  "Skills",    "Neg_SAWP",  "Pos_SAWP",
  "N/A",     "Neg_a4gT",  "N/A",       "Pos_a3gT" 
};
/*
10 20 30 40
11 21 31 41
12 22 32 42
*/
const char BlueAutos[12][12] = {
  "Pos_a3gg",    "Pos_6g",    "Neg_a5g",   "Neg_6g",
  "N/A",         "Neg_SAWP",  "Pos_SAWP",  "-2Inch",
  "Pos_a3gT",    "N/A",       "N/A",       "Neg_a4gT" 
};
/*
10 20 30 40
11 21 31 41
12 22 32 42
*/

int alliance;
int GUI() {
  CASE = 0;
  // choose alliance
  alliance = -1; // 0=red | 1=blue

  Brain.Screen.drawRectangle(0, 0, 480/2, 272, red);
  Brain.Screen.drawRectangle(480/2, 0, 480/2, 272, blue);
  while (alliance == -1) {
    if (Brain.Screen.pressing()) {
      if (Brain.Screen.xPosition() < 240) {
        alliance = 0; // red
      } else {
        alliance = 1; // blue
      }
    }
    wait(20, msec);
  }
  Brain.Screen.clearScreen();
  if (alliance == 0) {
    Brain.Screen.drawRectangle(0, 0, 480, 272, red);
    // choose auton
    for (int loop = 0; loop < 12; loop++) {
      for (int i = 0; i < 16; i++) {
        Brain.Screen.drawRectangle(x, y, 30, 30, purple);
        Brain.Screen.printAt(x + 10 * i, y - 5, "%c", RedAutos[loop][i]);
      }
      x += 120;
      if (x > 400) {
        y += 90;
        x = 30;
      }
    }
  }
  else {
    Brain.Screen.drawRectangle(0, 0, 480, 272, blue);
    // choose auton
    for (int loop = 0; loop < 12; loop++) {
      for (int i = 0; i < 16; i++) {
        Brain.Screen.drawRectangle(x, y, 30, 30, purple);
        Brain.Screen.printAt(x + 10 * i, y - 5, "%c", BlueAutos[loop][i]);
      }
      x += 120;
      if (x > 400) {
        y += 90;
        x = 30;
      }
    }
  }

  wait(500, msec);

  while (CASE == 0) {
    if (Brain.Screen.pressing()) {
      xPos = Brain.Screen.xPosition();
      yPos = Brain.Screen.yPosition();
      if (xPos < 480) CASE = 40;
      if (xPos < 380) CASE = 30;
      if (xPos < 260) CASE = 20;
      if (xPos < 140) CASE = 10;

      if (yPos > 160) CASE += 1;
      if (yPos > 100) CASE += 1;

      Brain.Screen.clearScreen();
      if (alliance == 0) {
        Brain.Screen.drawRectangle(0, 0, 480, 272, red);
        switch (CASE) {
          case 10: Brain.Screen.printAt(20, 50, "Auton: Negative 6g");                 break;
          case 11: Brain.Screen.printAt(20, 50, "Auton: 2inch");                       break;
          case 12: Brain.Screen.printAt(20, 50, "Auton: Negative Alliance 4g Touch");  break;
          case 20: Brain.Screen.printAt(20, 50, "Auton: Negative Alliance 5g");        break;
          case 21: Brain.Screen.printAt(20, 50, "Auton: Skills");                      break;
          case 22: Brain.Screen.printAt(20, 50, "Auton: Negative Alliance 5g Touch");  break;
          case 30: Brain.Screen.printAt(20, 50, "Auton: Positive 6g");                 break;
          case 31: Brain.Screen.printAt(20, 50, "Auton: Negative Start SAWP");         break;
          case 32: Brain.Screen.printAt(20, 50, "Auton: N/A");                         break;
          case 40: Brain.Screen.printAt(20, 50, "Auton: Positive Alliance 3gg");       break;
          case 41: Brain.Screen.printAt(20, 50, "Auton: Positive SAWP");               break;
          case 42: Brain.Screen.printAt(20, 50, "Auton: Positive Alliance 3g Touch");  break;
        }
        Brain.Screen.printAt(20, 20, "Auton: #Red-%d", CASE);
      }
      else if (alliance==1) {
        Brain.Screen.drawRectangle(0, 0, 480, 272, blue);
        switch (CASE) {

          case 10: Brain.Screen.printAt(20, 50, "Auton: Positive Alliance 3gg");       break;
          case 11: Brain.Screen.printAt(20, 50, "Auton: N/A");                         break;
          case 12: Brain.Screen.printAt(20, 50, "Auton: Positive Alliance 3g Touch");  break;
          case 20: Brain.Screen.printAt(20, 50, "Auton: Positive 6g");                 break;
          case 21: Brain.Screen.printAt(20, 50, "Auton: Negative Start SAWP");         break;
          case 22: Brain.Screen.printAt(20, 50, "Auton: N/A");                         break;
          case 30: Brain.Screen.printAt(20, 50, "Auton: Negative Alliance 5g");        break;
          case 31: Brain.Screen.printAt(20, 50, "Auton: Positive SAWP");               break;
          case 32: Brain.Screen.printAt(20, 50, "Auton: N/A");                         break;
          case 40: Brain.Screen.printAt(20, 50, "Auton: Negative 6g");                 break;
          case 41: Brain.Screen.printAt(20, 50, "Auton: 2Inch");                       break;
          case 42: Brain.Screen.printAt(20, 50, "Auton: Negative Alliance 4g Touch");  break;
        }
        Brain.Screen.printAt(20, 20, "Auton: #Blue-%d", CASE);
      }
      wait(20, msec);
    }
  }
  return 0;
}