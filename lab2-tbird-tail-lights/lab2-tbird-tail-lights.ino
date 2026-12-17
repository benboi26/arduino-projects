int ledPin;
int AnalogA3, AnalogA4, AnalogA5;

void setup()
{
  for (ledPin = 2; ledPin <=13; ledPin++) {
    pinMode(ledPin,OUTPUT);
  }

  for (ledPin = 17; ledPin <=19; ledPin++) {
    pinMode(ledPin, INPUT_PULLUP);
  }

  Serial.begin(9600);

}

void loop()
{
  int a3 = digitalRead(17);
  int a4 = digitalRead(18);
  int a5 = digitalRead(19);
  delay(100);

  if (a5==1 && a4==1 && a3==0){
    rightSide(8);
  }
  else if (a5==1 && a4==0 && a3==1) {
    leftSide(7);
  }
  else if (a5==1 && a4==0 && a3==0) {
    bothSide(8,7);
  }
  else if (a5==0 && a4==1 && a3==1) {
    left_right_high(2);
  }
  else if (a5==0 && a4==1 && a3==0) {
    rightSide(8);
    left_right_high(2);
  }
  else if (a5==0 && a4==0 && a3==1) {
    leftSide(7);
    left_right_high(2);
  }
  else if (a5==0 && a4==0 && a3==0) {
    bothSide(8,7);
  }

  else {
    left_right_low(2);
  }

}

void left_right_high (int AnalogA5) {
  for (AnalogA5 = 2; AnalogA5 <= 13 ; AnalogA5++) {
    digitalWrite(AnalogA5, 1);
  }
}

void left_right_low (int ledPin) {
  for (ledPin = 2; ledPin <= 13; ledPin++){
    digitalWrite(ledPin, 0);
  }
}

void rightSide (int AnalogA3) {
  for(AnalogA3 = 8; AnalogA3 <= 13; AnalogA3++) {
    digitalWrite(AnalogA3, 0);
  }
  for(AnalogA3 = 8; AnalogA3 <= 13; AnalogA3++) {
    digitalWrite(AnalogA3, 1);
    delay(500);
  }
  for(AnalogA3 = 8; AnalogA3 <= 13; AnalogA3++) {
    digitalWrite(AnalogA3, 0);
  }
}

void leftSide (int AnalogA4) {
  for(AnalogA4 = 7; AnalogA4 >= 2; AnalogA4--) {
    digitalWrite(AnalogA4, 0);
  }
  for(AnalogA4 = 7; AnalogA4 >= 2; AnalogA4--) {
    digitalWrite(AnalogA4, 1);
    delay(500);
  }
  for(AnalogA4 = 7; AnalogA4 >= 2; AnalogA4--) {
    digitalWrite(AnalogA4, 0);
  }
}

void bothSide(int AnalogA3, int AnalogA4){
  for (AnalogA4 = 7; AnalogA4 >= 2; AnalogA4--) {
    digitalWrite(AnalogA4, 0);
    AnalogA3 = AnalogA4;
    AnalogA3 = AnalogA4 + 6;
    digitalWrite(AnalogA3, 0);
  }
  int addition = 1;
  for (AnalogA4 = 7; AnalogA4 >= 2; AnalogA4--) {
    digitalWrite(AnalogA4, 1);
    AnalogA3 = AnalogA4;
    AnalogA3 = AnalogA3 + addition;
    digitalWrite(AnalogA3, 1);
    addition = addition + 2;
    delay(500);
  }
  for (AnalogA4 = 7; AnalogA4 >= 2; AnalogA4--) {
    digitalWrite(AnalogA4, 0);
    AnalogA3 = AnalogA4;
    AnalogA3 = AnalogA4 + 6;
    digitalWrite(AnalogA3, 0);
  }
}
