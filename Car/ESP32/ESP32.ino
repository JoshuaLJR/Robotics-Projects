void setup() {
  Serial2.begin(9600, SERIAL_8N1, 16, 17);
}

void loop() {
  Serial2.write('w');
  delay(3000);

  Serial2.write('s');
  delay(3000);

  Serial2.write('a');
  delay(3000);

  Serial2.write('d');
  delay(3000);

  Serial2.write('f');
  delay(3000);

  Serial2.write('g');
  delay(3000);
}