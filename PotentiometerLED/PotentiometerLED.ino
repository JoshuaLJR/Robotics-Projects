const int potPin = 34;
const int ledPin = 13; 
int potValue = 0; 

float floatMap (float x, float in_min, float in_max, float out_min, float out_max) {
  return (x - in_min) / (in_max - in_min) * (out_max - out_min) + out_min; 
}

void setup() {
  // set the AC attenuation up to 3.3V
  analogSetAttenuation(ADC_11db); // this sets the input voltage range for analog to digital pins 
  // set the pinMode
  pinMode(ledPin, OUTPUT);
}

void loop() {
  // analogRead the potentiometer  
  potValue = analogRead(potPin); 
  // rescale to LED brightness
  float ledValue = floatMap(potValue, 0, 4095, 0, 255);
  // adjust the brightness of the LED 
  analogWrite(ledPin, ledValue);
}
