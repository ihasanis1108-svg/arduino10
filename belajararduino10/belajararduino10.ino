int ledlamp =9;
int ledPingreen =10;

//
void setup()
{
  pinMode(ledlamp, OUTPUT);
  pinMode(ledPingreen, OUTPUT);
}

void loop()
{
  digitalWrite(ledlamp, HIGH);
  digitalWrite(ledPingreen, LOW);
  delay(1000); // Wait for 1000 millisecond(s)
  digitalWrite(ledlamp, LOW);
  digitalWrite(ledPingreen,HIGH);
  delay(1000); // Wait for 1000 millisecond(s)
}
