#include <LiquidCrystal.h>
LiquidCrystal lcd(12, 11, 7, 6, 5, 4);

// Calibrate your Region time befor running the code
int sec ;
int mint = 59 ;
int hur = 11 ;
int flag = 0;
int cnt = 0;


void setup() {
  Serial.begin(9600);
  lcd.begin(16, 2);
  attachInterrupt(digitalPinToInterrupt(2), s1_pressed, RISING); //FALLING, LOW, CHANGE
  attachInterrupt(digitalPinToInterrupt(3), s2_pressed, RISING);
}

void loop() {
  
  lcd.setCursor(1,0);
  lcd.print("Azarcon, Benny");

  for (sec = 0 ; sec < 60 ; sec++) {
    lcd.setCursor(5, 1); 
    lcd.print(":");
    lcd.setCursor(8, 1); 
    lcd.print(":");
    Serial.print(mint); 
    Serial.print(":");
    Serial.println(sec);
    if (hur <= 9) {
      lcd.setCursor(3, 1); lcd.print("0");
      lcd.setCursor(4, 1); lcd.print(hur);
    }
    else if (hur > 9) {
      lcd.setCursor(3, 1); lcd.print(hur);
    }

    if (mint <= 9) {
      lcd.setCursor(6, 1); lcd.print("0");
      lcd.setCursor(7, 1); lcd.print(mint);
    }
    else if (mint > 9) {
      lcd.setCursor(6, 1); lcd.print(mint);
    }


    if (sec <= 9) {
      lcd.setCursor(9, 1); lcd.print("0");
      lcd.setCursor(10, 1); lcd.print(sec);
    }
    else if (sec > 9) {
      lcd.setCursor(9, 1); lcd.print(sec);
    }
    
    
    if(flag==0){
      lcd.print(" AM");
    }
    if(flag==1){
      lcd.print(" PM");
    }

    

    delay(1000);
    
}
  
  mint = mint + 1;
  if (mint == 60) {
    hur = hur + 1;
    mint = 0 ;
  }

  if (hur == 12) {
    hur = 0;
    flag=flag+1;
    
    if (flag==2){
      flag=0;
    }
    
  }


}

void s1_pressed() {  //pin 2 - incremennt the minute
  mint++;
  
  if (mint == 60) {
    hur = hur + 1;
    mint = 0 ;
  }

  if (hur == 12) {
    hur = 0;
    flag=flag+1;
    
    if (flag==2){
      flag=0;
    }
    
  }

  
  
  
}

void s2_pressed() { //pin 3 - incremennt the hour
  hur++;
  
  if (mint == 60) {
    hur = hur + 1;
    mint = 0 ;
  }

  if (hur == 12) {
    hur = 0;
    flag=flag+1;
    
    if (flag==2){
      flag=0;
    }
    
  } 
}
