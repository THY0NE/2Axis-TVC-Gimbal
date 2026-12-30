 #include <Arduino.h>

 void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  Serial.println("enter angle: ");
  Serial.available();
}

void loop() {
  // put your main code here, to run repeatedly:
if (Serial.available() > 0){
    int requestedAngle = Serial.parseInt();
    if (requestedAngle >= 75 && requestedAngle <= 105){
    Serial.println("input is valid");
    }
    else{
    Serial.println("input is invalid");
    }
}
}