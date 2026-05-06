void Minutes(int val){  
     do {
        } while ((unsigned long)(millis() - MinTimer) < (val*10000));
     
}




void MilliSeconds(int val){
     
     MSecTimer = millis();
     do {
        } while ((unsigned long)(millis() - MSecTimer) < val);
     
}
