// 1 means there is no obstacle, 0 is means there is an obstacle 

const int obsPin = 2;

void setup() {
  Serial.begin(115200);
  pinMode(obsPin, INPUT);
}

void loop () {
  int noObstacle = digitalRead(obsPin);
  if (noObstacle == 1) {
    Serial.println("Obstacle is not present.");
  } else {
    Serial.println("Obstacle is present.");
  }
  delay(1000);
}
