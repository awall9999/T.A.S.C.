void Alarm (){
  do{
    
    Warning();
    if (motorCount <= 4){MotorRepeat(1);motorCount++;}
    //Serial.print("Motor: ");Serial.println(motorCount);
    Detect();
  }
  while(reflection > IRthreshold);
  WaitCount = 0;  motorCount = 0;
  
  Startup ();
}

void MotorRepeat(int val){
  for (int cycle = 0; cycle <= val; cycle++){
  digitalWrite(motorPin,HIGH);
  MilliSeconds(200);
  digitalWrite(motorPin,LOW);
  MilliSeconds(100);
  }
}

void ResetCheck(){
  Detect();
  if(reflection < IRthreshold) ESP.restart(); 
}
