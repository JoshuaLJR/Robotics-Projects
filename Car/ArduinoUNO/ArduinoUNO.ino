#include <SoftwareSerial.h>

// SoftwareSerial pins for ESP32 communication (separate from USB pins 0/1)
const int ESP32_RX_PIN = 2; // connects to ESP32 TX2 (GPIO17)
const int ESP32_TX_PIN = 3; // connects to ESP32 RX2 (GPIO16) - via level shifter if used
SoftwareSerial espSerial(ESP32_RX_PIN, ESP32_TX_PIN);

// Pin definitions for L293D Channel 1 (drive motor)
const int Drive2 = 8;
const int Drive1 = 9;
const int DriveSpeed = 10;

// Pin definitions for steering motor
const int Steer1 = 6;
const int Steer2 = 7;
const int SteerSpeed = 11;

const int speed = 255;

void setup() {
  pinMode(Drive1, OUTPUT);
  pinMode(Drive2, OUTPUT);
  pinMode(DriveSpeed, OUTPUT);
  pinMode(Steer1, OUTPUT);
  pinMode(Steer2, OUTPUT);
  pinMode(SteerSpeed, OUTPUT);

  Serial.begin(115200);   // USB, for debugging on your laptop
  espSerial.begin(9600); // link to ESP32

  Serial.println("Ready. Waiting for commands from ESP32...");
}

void driveForward(int speed) { digitalWrite(Drive1, HIGH); digitalWrite(Drive2, LOW); analogWrite(DriveSpeed, speed); }
void driveBackward(int speed) { digitalWrite(Drive1, LOW); digitalWrite(Drive2, HIGH); analogWrite(DriveSpeed, speed); }
void driveStop() { digitalWrite(Drive1, LOW); digitalWrite(Drive2, LOW); analogWrite(DriveSpeed, 0); }
void steerRight() { digitalWrite(Steer1, HIGH); digitalWrite(Steer2, LOW); analogWrite(SteerSpeed, speed); }
void steerLeft() { digitalWrite(Steer1, LOW); digitalWrite(Steer2, HIGH); analogWrite(SteerSpeed, speed); }
void steerStraight() { digitalWrite(Steer1, LOW); digitalWrite(Steer2, LOW); analogWrite(SteerSpeed, 0); }

void loop() {
  if (espSerial.available() > 0) {
    char command = espSerial.read();

    if (command == '\n' || command == '\r') {
      return;
    } else {
      Serial.print("Received: ");
      Serial.println(command);
    }

    switch (command) {
      case 'w': driveForward(speed); break;
      case 's': driveBackward(speed); break;
      case 'f': driveStop(); break;
      case 'a': steerLeft(); break;
      case 'd': steerRight(); break;
      case 'g': steerStraight(); break;
    }
  }
}