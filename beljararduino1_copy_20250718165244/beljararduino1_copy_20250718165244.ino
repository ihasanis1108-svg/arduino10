int pin12    = 12;
int lightpin = 13;

void setup() {
  pinMode(lightpin, OUTPUT);
  pinMode(pin12, OUTPUT);
}

void loop()  {
  digitalWrite(lightpin, HIGH);
  delay(500);
  digitalWrite(lightpin, LOW);
  delay(500);
  digitalWrite(pin12, LOW);
  delay(500);
  digitalWrite(pin12, HIGH);
  delay(500);
}