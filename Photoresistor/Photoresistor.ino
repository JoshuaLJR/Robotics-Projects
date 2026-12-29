// VCC - 3v3
// GND - GND
// AO - GPIO34
// DO is for binary output (whether its above a certain value). AO is for the resistance value of the module. 

const int ldrPin = 34;

void setup () {
  Serial.begin(115200);
  pinMode(ldrPin, INPUT);
}

void loop () {
  int lightValue = analogRead(ldrPin);
  Serial.print("Light Value: ");
  Serial.println(lightValue);
  delay(1000);
}