// ESP32 + L293D DC Motor Control

const int IN1 = 26;   // L293D IN1
const int IN2 = 27;   // L293D IN2
const int ENA = 14;   // L293D EN1 (PWM speed control)
const int potPin = 34;
int analogValue = 0; // value of the potentiometer 
int speedValue = 0;

// PWM setup (ESP32 LEDC peripheral)
const int pwmFreq = 5000;
const int pwmResolution = 8; // 0-255

void setup() {
  // set attenutation range for ADC pins 
  analogSetAttenuation(ADC_11db);

  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);

  ledcAttach(ENA, pwmFreq, pwmResolution);

  Serial.begin(115200);
}

float floatMap (float x, float in_min, float in_max, float out_min, float out_max) {
  return (x - in_min) / (in_max - in_min) * (out_max - out_min) + out_min; 
}

void motorForward(int speed) {
  digitalWrite(IN1, HIGH);
  digitalWrite(IN2, LOW);
  ledcWrite(ENA, speed); // 0-255
}

void motorReverse(int speed) {
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, HIGH);
  ledcWrite(ENA, speed);
}

void motorStop() {
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, LOW);
  ledcWrite(ENA, 0);
}

void loop() {
  // read the potPin
  analogValue = analogRead(potPin);
  speedValue = floatMap(analogValue, 0, 4095, 0, 255);

  Serial.println("Forward");
  motorForward(speedValue);   // ~78% speed
}