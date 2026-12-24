#include <Arduino.h>

const int ledpin = 5;
void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  pinMode(ledpin, OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  Serial.println("LED ON");
  digitalWrite(ledpin, HIGH);
  delay(1000);
  Serial.println("LED OFF");
  digitalWrite(ledpin, LOW);
  delay(1000);
}

