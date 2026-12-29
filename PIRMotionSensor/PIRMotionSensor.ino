#include <Arduino.h>

// Set GPIOs for LED and PIR Motion Sensor 
const uint8_t led = 26;
const uint8_t motionSensor = 4;

// Timer: Auxillary variables
unsigned long now;
volatile unsigned long lastTrigger = 0;
volatile bool startTimer = false;

// this stops the code from spamming the printing of whether the motion is detected or stopped 
bool printMotion = false;

const unsigned long timeSeconds = 20 * 1000UL; // 20 seconds in milliseconds

void ARDUINO_ISR_ATTR motionISR() {
  lastTrigger = millis();
  // when startTimer is triggered to be true, this triggers the conditional in the bottom
  startTimer = true;
}

void setup () {
  Serial.begin(115200);
  pinMode(motionSensor, INPUT_PULLUP);
  attachInterrupt(motionSensor, motionISR, RISING);
  
  // Set LED to LOW 
  pinMode(led, OUTPUT);
  digitalWrite(led, LOW);
}

void loop() {
  now = millis();


// Turn LED on immediately on new trigger 
  if (startTimer && !printMotion) {
    digitalWrite(led, HIGH);
    Serial.println("Motion Detected");
    // this part ensures this if statement only triggers once while the led is on 
    printMotion = true;
  }

  // turn off the LED after timeout
  if (startTimer && (now - lastTrigger > timeSeconds)) {
    Serial.println("Motion stopped...");
    digitalWrite(led, LOW);
    startTimer = false;
    printMotion = false; 
  }
}