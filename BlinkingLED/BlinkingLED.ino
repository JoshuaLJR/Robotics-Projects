#include <Stepper.h>

const int stepsPerRevolution = 2048;

// ULN2003 Motor Driver Pins 
#define IN1 27
#define IN2 26
#define IN3 25
#define IN4 33

// intialize the stepper library
// also note that IN3 and IN2 are swapped in this case. This is because the Stepper library expects the four pins 
// in the coil-pair sequence IN1, IN3, IN2, IN4, and not the physical left-right order
Stepper myStepper(stepsPerRevolution, IN1, IN3, IN2, IN4);

void setup() {
  // set the speed at 5 rpm 
  myStepper.setSpeed(5);
  // initialize the serial port 
  Serial.begin(115200);
}

void loop () {
  // Step one revolution in one direction 
  Serial.println("Clockwise");
  myStepper.step(stepsPerRevolution);
  delay(1000);

  // step on revolution in the other direction 
  Serial.println("Anti-Clockwise");
  myStepper.step(-stepsPerRevolution);
  delay(1000);
}