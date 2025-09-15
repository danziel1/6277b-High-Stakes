/*----------------------------------------------------------------------------*/
/*                                                                            */
/*    Module:       main.cpp                                                  */
/*    Author:       C:\Users\danie                                            */
/*    Created:      Wed Mar 20 2024                                           */
/*    Description:  V5 project                                                */
/*                                                                            */
/*----------------------------------------------------------------------------*/

// ---- START VEXCODE CONFIGURED DEVICES ----
// Robot Configuration:
// [Name]               [Type]        [Port(s)]
// Controller1          controller                    
// ---- END VEXCODE CONFIGURED DEVICES ----

#include "vex.h"
#include "flappyBirdassets/bird.h"
#include "flappyBird/assets/logan.h"
#include "flappyBird/assets/background.h"
#include "flappyBird/assets/pipeUp.h"
#include "flappyBird/assets/pipeDown.h"

using namespace vex;

// global vars

int playerImg = 1;

int refreshRate = 15;
int lastRefresh = 0;

int gravityAmount = 3;
int gravityInterval = 10;
int lastGravity = 0;

int flyAmount = 2;
int flyCooldown = 5;
int lastFly = 0;

int gameTimer = Brain.timer(sec);


int obstacleSpeed = 4;
int obstacleMoveInterval = 10;
int lastObstacleMove = 0;
int lastObstacle = 0;
int obstacleSpawnInterval = 3000;

bool running = true;
int frame = 0;

int birdX = 20;
int birdY = 100;

int topObstacleX = 450;
int topObstacleY = -200; // -125 (low) | -225 (high)

int bottomObstacleX = 450;
int bottomObstacleY = 150; // 225 (low) | 100 (high)

int startTime = Brain.timer(sec);

void reset() {
refreshRate = 15;
lastRefresh = 0;

gravityAmount = 3;
gravityInterval = 10;
lastGravity = 0;

flyAmount = 2;
flyCooldown = 5;
lastFly = 0;

startTime = Brain.timer(sec);
gameTimer = Brain.timer(sec) - startTime;

obstacleSpeed = 4;
obstacleMoveInterval = 10;
lastObstacleMove = 0;
lastObstacle = 0;
obstacleSpawnInterval = 3000;

running = true;
frame = 0;
birdX = 20;
birdY = 100;
topObstacleX = 450;
topObstacleY = -200; // -125 (low) | -225 (high)
bottomObstacleX = 450;
bottomObstacleY = 150; // 225 (low) | 100 (high)
}

void drawBird() {
  if (playerImg == 1) {
    Brain.Screen.drawImageFromBuffer(birdImg, birdX, birdY, sizeof(birdImg));
  }
  else if (playerImg == 2) {
    Brain.Screen.drawImageFromBuffer(loganImg, birdX, birdY, sizeof(loganImg));

  }
}

void drawBackground() { // 480 x 240
  Brain.Screen.drawImageFromBuffer(backgroundImg, 0, 0, sizeof(backgroundImg));
}


int random(int lowerBound, int upperBound) {
  return rand() % (upperBound - lowerBound + 1) + lowerBound;
}

void generateObstacle() {
  int topHeight = random(-225, -125);
  int bottomHeight = random(100, 225);

  while ((topHeight+325)-bottomHeight > 0) { // make sure theres space between both pipes
    topHeight = random(-225, -125);
    bottomHeight = random(100, 225);
  }

  topObstacleY = topHeight;
  topObstacleX = 450;

  bottomObstacleY = bottomHeight;
  bottomObstacleX = 450;
}

void moveObstacles() {
  bottomObstacleX -= obstacleSpeed;
  topObstacleX -= obstacleSpeed;  
}
void drawObstacles() {
  Brain.Screen.drawImageFromBuffer(pipeUpImg, bottomObstacleX, bottomObstacleY, sizeof(pipeUpImg));
  Brain.Screen.drawImageFromBuffer(pipeDownImg, bottomObstacleX, topObstacleY, sizeof(pipeDownImg));
}

void drawGame() {
  drawBackground();
  drawObstacles();
  drawBird();
}

bool checkDeath() {
  if (bottomObstacleX < birdX && bottomObstacleX < birdX) {
    if (birdY < topObstacleY+225+5) {
      return true;
    }
    if (birdY > bottomObstacleY-30) {
      return true;
    }
  }
  return false;
}

int main() {
  vexcodeInit();
  // 480 x 272
  while (true) {
    while (running) {
      frame++;
      gameTimer = Brain.timer(sec) - startTime;
      Brain.Screen.printAt(0,13, "Score: %d ", gameTimer);
      // Brain.Screen.printAt(150,20, "Frame: %d ", frame);

      if (Controller1.ButtonLeft.pressing()) {
        playerImg = 1;
      }//

      
      if (Controller1.ButtonRight.pressing()) {
        playerImg = 2;
      }


      if (Brain.Screen.pressing() || Controller1.ButtonUp.pressing()) {
        if (Brain.timer(msec) - lastFly > flyCooldown) { // flying
          birdY -= flyAmount;
          lastFly = Brain.timer(msec);
        }
      }

      else if ((int) Brain.timer(msec)-lastGravity > gravityInterval && Brain.timer(msec) > 100) { // gravity
        birdY += gravityAmount;
        lastGravity = Brain.timer(msec);
      }

      if ((int) Brain.timer(msec)-lastRefresh > refreshRate) {
        drawGame();
        lastRefresh = Brain.timer(msec);
      }

      if ((int) Brain.timer(msec)-lastObstacleMove > obstacleMoveInterval) {
        moveObstacles();
        lastObstacleMove = Brain.timer(msec);
      }
      
      if (topObstacleX < -100) {
        generateObstacle();
        lastObstacle = Brain.timer(msec);
      }

      if (birdY < 0) { // too high
        birdY += flyAmount;
      }
      if (birdY > 200) { // hit ground
        running = false;
      }
      if (checkDeath()) {
        running = false;
      }
    }

  Brain.Screen.clearScreen();
  drawBackground();
  Brain.Screen.printAt(50,100, "You Lose! Your Score was: %d   ", gameTimer);
  wait(3,sec);
  reset();
  }
}