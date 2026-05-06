void Detect() {
  
  digitalWrite(txPin, LOW); MilliSeconds(10); // To make sure the IR transmit diode is off
  int ambient = analogRead(rxPin); MilliSeconds(100); // messure ambient light
  digitalWrite(txPin, HIGH); MilliSeconds(10); // IR transmit diode is on
  int reflect = analogRead(rxPin); MilliSeconds(10); //messure IR reflection light
  digitalWrite(txPin, LOW); // IR Diode off (saves power and extends the diode's lifespan)
  
  
  reflection = ambient - reflect;
  

  
}
