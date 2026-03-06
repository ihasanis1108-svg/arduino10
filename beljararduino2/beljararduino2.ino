int pin12    = 12;
int lightpin = 13;
int lam      = 10;
int led      = 11;

void setup() {
  pinMode(lightpin, OUTPUT);
  pinMode(pin12, OUTPUT);
  pinMode(lam, OUTPUT);
  pinMode(led, OUTPUT);
}

void loop()  {
  digitalWrite(lightpin, HIGH);
  digitalWrite(led,LOW);
  digitalWrite(lam, LOW);
  delay(500);
  digitalWrite(pin12, LOW);
  digitalWrite(lightpin, LOW);
  digitalWrite(led,HIGH);
  digitalWrite(lam, LOW);
  delay(500);
  digitalWrite(lightpin, LOW);
  digitalWrite(led, LOW);
  digitalWrite(lam, HIGH);
  delay(500);
  digitalWrite(pin12, HIGH);
  delay(500);
}