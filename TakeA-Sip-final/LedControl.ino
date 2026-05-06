void UpdateLEDs() {
                  // This part repeats the Datatransfer for the number of LEDs defined
                  noInterrupts();
                  for (int LEDCounter = 0; LEDCounter <= LN; LEDCounter++) {set(LedRed[LEDCounter],LedGreen[LEDCounter],LedBlue[LEDCounter]);} // SerialOut of the Led Data
                  Treset(); //50us delay to end the transfer of data
                  interrupts();
}

void set (byte Red,byte Green,byte Blue){   
  // send the 24 Bits of one Led. Green,Red and Blue
  // There is probably an more elegant way to do it, but it works
  for (int i = 0; i <= 7; i++){
    if (bitRead(Green,7- i)) One(); else Zero();    
  }
  for (int i = 0; i <= 7; i++){
    if (bitRead(Red,7- i)) One(); else Zero();    
  }
  for (int i = 0; i <= 7; i++){
    if (bitRead(Blue,7- i)) One(); else Zero();
  }
 
 }


void One(){
   
  BITHIGH;HALT;HALT;HALT;HALT;HALT;HALT;HALT;HALT; // 0,8us 
  BITLOW;HALT;HALT;HALT;HALT;HALT; // 0,45us  

}

void Zero(){

  BITHIGH;HALT; HALT; HALT;HALT; //0,4us
  BITLOW;HALT; HALT; HALT; HALT; HALT; HALT; HALT; HALT;HALT; //0,8us 

}

void Resetall(){
  // Set all the LEDs color to 0. 0=off
  noInterrupts();
  for (int i = 0; i <= (24*LN); i++) Zero();
  interrupts();
  Treset(); 
  for (int cycle = 0; cycle <= LN; cycle++){
  ColorChangeSet(cycle,0,0,0);  
            }
  CrossFade(0);
}

void Treset(){
  //50us delay to end the transfer of data
  BITLOW;
  delayMicroseconds(100); 

}
