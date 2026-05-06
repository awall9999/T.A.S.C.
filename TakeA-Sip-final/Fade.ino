void CrossFade(int Speed) {
  
  int StartR[LN+1];
  int StartG[LN+1];
  int StartB[LN+1];
  //Remember StartVariables
  for (int i = 0; i <= LN; i++) {
  StartR[i] = LedRed[i];
  StartG[i] = LedGreen[i];
  StartB[i] = LedBlue[i];
  }

  for (int Level = 0; Level <= 255; Level++) { 
    for (int i = 0; i <= LN; i++) { 
    //Calc StartColor to ResultColor
    LedRed[i]   = StartR[i] + ((LedTargetRed[i] - StartR[i]) * Level) / 255; 
    LedGreen[i] = StartG[i] + ((LedTargetGreen[i] - StartG[i]) * Level) / 255; 
    LedBlue[i]  = StartB[i] + ((LedTargetBlue[i] - StartB[i]) * Level) / 255; 
    }
    UpdateLEDs(); 
    MilliSeconds(Speed); 
  }
}
 
