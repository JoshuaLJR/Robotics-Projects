// note that the data one is left, VCC is middle and ground is on the right
// it also comes with a 10k pullup resistor so no need to add it to the circuit 

#include <DHT.h>
#define DHT11_PIN 21 

DHT dht11(DHT11_PIN, DHT11);

void setup () {
  Serial.begin(115200);
  dht11.begin(); // initialize the DHT11 sensor
}

void loop () {
  // read humidity
  float humi = dht11.readHumidity();
  // read tempeature in Celsius
  float tempC = dht11.readTemperature();
  // read temperature in Fahrenheit
  float tempF = dht11.readTemperature(true);

  // check whether the reading is successful or not 
  if (isnan(tempC) || isnan(tempF) || isnan(humi)) {
    Serial.println("Failed to read from DHT11 sensor!");
  } else {
    Serial.print("Humidity: ");
    Serial.print(humi);
    Serial.print("%");

    Serial.print(" | ");

    Serial.print("Temperature: ");
    Serial.print(tempC);
    Serial.print("C ~ ");
    Serial.print(tempF);
    Serial.println("F");
  }
  delay(2000);
}