/*
 * Take a Sip Device 001
 * This code is for Esp32 C3 running on 20Mhz
 * (C) Alain MAUER
 * www.alainsprojects.com
*/


//Assembler for WS2811b Bit Banging on GPIO 5
#include "soc/gpio_reg.h"
#include "soc/gpio_struct.h"

#define HALT          asm volatile ("nop")
#define BITHIGH       GPIO.out_w1ts.val = (1 << 5) 
#define BITLOW        GPIO.out_w1tc.val = (1 << 5) 

int LN = 4; // Numbers of LEDs used
int WaitTime = 15; // Set Alarm to 15min

const int IRthreshold = 900; // Detect object threshold

const int txPin = 1;      // IR-LED transmitter
const int rxPin = 0;      // Photodiode receiver (Analog A0)
const int motorPin = 20;   // Vibration motor
int motorCount = 0;
int WaitCount = 0;
int reflection = 0;
unsigned long MinTimer;
unsigned long MSecTimer;


byte LedRed[9]= {0,0,0,0,0,0,0,0,0}; 
byte LedGreen[9]= {0,0,0,0,0,0,0,0,0}; 
byte LedBlue[9]= {0,0,0,0,0,0,0,0,0};
byte LedTargetRed[9]= {0,0,0,0,0,0,0,0,0}; 
byte LedTargetGreen[9]= {0,0,0,0,0,0,0,0,0}; 
byte LedTargetBlue[9]= {0,0,0,0,0,0,0,0,0};

void setup() {
  setCpuFrequencyMhz(20); // ESP32 C3 on 20Mhz
  Serial.begin(9600);  
  pinMode(5, OUTPUT);
  pinMode(txPin, OUTPUT);
  pinMode(motorPin, OUTPUT);
  analogReadResolution(12); // 12-Bit resolution
  Resetall(); // All LEDs off
  Startup (); 
   
  
  }

void loop() {
  Detect();
  if(reflection > IRthreshold) WaitCount++; else {WaitCount=0;}
  
  MilliSeconds(500);
  if(WaitCount == 1) {ColorPulse(0,255,0);MotorRepeat(0); }
  if(WaitCount == (5*120)) ColorPulse(255,255,0);
  if(WaitCount == (10*120)) ColorPulse(0,255,255);
  if(WaitCount == (15*120)) Alarm();
  }
   
