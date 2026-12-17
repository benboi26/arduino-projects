int state;
int buttonA3;
int buttonA4;
int buttonA5;
unsigned long startMillis;  //some global variables available anywhere in the program
unsigned long currentMillis;


// the setup function runs once when you press reset or power the board
void setup() {
  Serial.begin(9600);
  // initialize digital pin LED_BUILTIN as an output.
  for (int ledPin = 2; ledPin <= 13; ledPin++)
    pinMode(ledPin, OUTPUT);
  for (int ledPin = 2; ledPin <= 13; ledPin++)
    digitalWrite(ledPin, LOW);
  
  pinMode (A3, INPUT_PULLUP);
  pinMode (A4, INPUT_PULLUP);
  pinMode (A5, INPUT_PULLUP);
  
  startMillis=millis();

  // initialize our state
  state = 0;
}

// the loop function runs over and over again forever
void loop() {
  buttonA3 = digitalRead(A3);
  buttonA4 = digitalRead(A4);
  buttonA5 = digitalRead(A5);
  currentMillis=millis(); //captures the current "time"
  
  switch (state) {
    case 0: //OFF Mode; nothing happens here basically
      for (int ledPin = 2; ledPin <= 13; ledPin++)
        digitalWrite(ledPin, LOW);
    
      //If the driver turns ON the key, the next state is in Accessory Mode
      if (buttonA5 == LOW) {
        state = 1;
        delay(100);
      }
    
      break;
    
    case 1: //Acessory Mode; nothing happens here basically
      for (int ledPin = 2; ledPin <= 13; ledPin++)
        digitalWrite(ledPin, LOW);
    

    //If the Ignition is turned ON, the next state is in Ignition Mode
      if (buttonA4 == LOW) {
        state = 2;
        delay(100);
      } 
     
    
      break;
    
   
    case 2: //"Catch" mode before Ignition mode
    
    if(currentMillis-startMillis>=100){
      startMillis=currentMillis; //captures the time ONCE
      state =3;
    }
     
    
    case 3: //Ignition mode
    
    if(millis()-startMillis>=5000){ //goes to state 4 if A3 button is left unclicked for more than 5 seconds
      digitalWrite(2, HIGH); //1 LED turns after 5 seconds
      state =4;
    }
    
    // if seatbelt button is pressed, it goes back to acessory mode
    else if (buttonA3 == LOW) {
      state = 1;
      delay(500);
    }
    
    
    break;
    
    
    case 4:
    if(currentMillis-startMillis>=100){
      startMillis=currentMillis; //captures the time ONCE
      state =5;
    }
    
    
    case 5: 
    
    if(millis()-startMillis>=10000){ //goes to state 6 if A3 button is left unclicked for more than 10 seconds
      state =6;
    }
    
    // if seatbelt button is pressed, it goes back to acessory mode
    else if (buttonA3 == LOW) {
      state = 1;
      delay(500);
    }
    
    
    break;
    
    
    
    case 6:
   
    //Blinks the LED lights 
    digitalWrite(2, HIGH);
    digitalWrite(3, HIGH);
    digitalWrite(4, HIGH);
    digitalWrite(5, HIGH);
    digitalWrite(6, HIGH);
    digitalWrite(7, HIGH);
    digitalWrite(8, HIGH);
    digitalWrite(9, HIGH);
    digitalWrite(10, HIGH);
    digitalWrite(11, HIGH);
    digitalWrite(12, HIGH);
    digitalWrite(13, HIGH);
    delay(500);
    digitalWrite(2, LOW);
    digitalWrite(3, LOW);
    digitalWrite(4, LOW);
    digitalWrite(5, LOW);
    digitalWrite(6, LOW);
    digitalWrite(7, LOW);
    digitalWrite(8, LOW);
    digitalWrite(9, LOW);
    digitalWrite(10,LOW);
    digitalWrite(11,LOW);
    digitalWrite(12,LOW);
    digitalWrite(13,LOW);
    
    
    
    // ON; if seatbelt button is pressed, it goes back to acessory mode
    if (buttonA3 == LOW) {
      state = 1;
      delay(500);
    }
    // if ignition button is turned off, it goes back to acessory mode
    else if (buttonA4 == LOW) {
      state = 1;
      delay(500);
    }
    // if key is turned off, it goes back to acessory mode
    else if (buttonA5 == LOW) {
      state = 1;
      delay(500);
    }
    
     
      break;
    
    default:
      break;
  }
  
  //For understanding/tracking purposes on which states we currently are
  Serial.print("state = ");
  Serial.print(state);
  Serial.print("; currentMillis = ");
  Serial.print( currentMillis );
  Serial.print("; startMillis= ");
  Serial.print(startMillis );
  Serial.print("; Adjusted= ");
  Serial.println(currentMillis - startMillis);
  
  
  
  delay(100);

}
