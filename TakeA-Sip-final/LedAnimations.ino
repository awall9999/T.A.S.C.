void Startup (){
  

  for (int cycle = 0; cycle <= LN; cycle++){
  ColorChangeSet(cycle,0,255,0); 
  CrossFade(2); 
               }

  for (int cycle = 0; cycle <= LN; cycle++){
  ColorChangeSet(cycle,0,0,0);  
               }
  CrossFade(5);


}
void ColorPulse(int R1,int G1,int B1){

  for (int cycle = 0; cycle <= LN; cycle++){
  ColorChangeSet(cycle,R1,G1,B1);   
               }
  CrossFade(1); 

  for (int cycle = 0; cycle <= LN; cycle++){
  ColorChangeSet(cycle,0,0,0);  
               }
  CrossFade(1);
}

void Warning(){
  for (int Cycle = 0; Cycle <= LN; Cycle++) {  
    ColorChangeSet(Cycle,255,0,0);
    if (Cycle>0)ColorChangeSet(Cycle-1,0,0,0);else ColorChangeSet(4,0,0,0);
    CrossFade(0);
    ResetCheck();
    }
    for (int Cycle = 0; Cycle <= LN; Cycle++) {    
    ColorChangeSet(Cycle,0,0,255);
    if (Cycle>0)ColorChangeSet(Cycle-1,0,0,0);else ColorChangeSet(4,0,0,0);
    CrossFade(0);
    ResetCheck();
    }
    for (int cycle = 0; cycle <= LN; cycle++){
    ColorChangeSet(cycle,0,0,0);  
               }
    CrossFade(1);
}

void WarningClear(){
   for (int cycle = 0; cycle <= LN; cycle++){
    ColorChangeSet(cycle,0,0,0);  
               }
    CrossFade(5);
}
