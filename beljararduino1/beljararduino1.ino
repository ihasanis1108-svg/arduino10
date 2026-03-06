int lightpin = 13;

void setup() {
  pinMode(lightpin, OUTPUT);
}

void loop()  {
  digitalWrite(lightpin, HIGH);
  delay(500);
  digitalWrite(lightpin, LOW);
  delay(500);
}