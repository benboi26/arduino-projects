// constants:
#define ease 100       
// 0: difficult start - 100: easy start

#define nbOfSquaresToJump 3 
// Represents the possible length of the 
//dinosaur jump. The longer it is, 
//the easier.

#define limitLeft 1     
// Left cursor of sensitive thickness of
//the dinosaur

#define limitRight 2     
// Right cursor of sensitive thickness of 
//the dinosaur

#define numberNote 38      
#define bas 0
#define high 1

// Hardware wiring
#define buttonJump 13
#define speaker 6
#define RESET 7

#define sp Serial.print
#define spln Serial.println

#include <LiquidCrystal.h>
LiquidCrystal lcd(12, 11, 5, 4, 3, 2);


void setup(){
  Serial.begin(38400);
   // Card wiring
  pinMode(buttonJump,INPUT); 
  // Input button jump
  lcd.begin(16,2);   
  // Initialization of the screen 
  //type 2 lines by 16 characters
  // Generation of a new random sequence 
  //using a non-wired analog input
  randomSeed(analogRead(0)); 
  // analogRead(0) is a random value 
  //due to noise on the unwired input
  
  
  lcd.setCursor(0,0);
  lcd.print("  Press Button  ");
  lcd.setCursor(0,1);
  lcd.print("     To Jump    ");
  delay(2000);
  lcd.clear(); // Erase the screen
  delay(200);
  CGRAM();
  lcd.clear(); // Erase the screen
  delay(1000);
  displaysScore(0); // display the score at 0
}

void loop(){
//endless loop of the game until
//hardware reset
  
  // Local and static local variables
  bool personalPosition;
  	// Position of the character up or down
  int targetPosition1;           
  	// The position can possibly become negative
  int targetPosition2;
  static bool memoButton=0;
  	// To store the jump. 
  	//Initialized only once (static)
  static byte jumpLength=0;   
  	// To store the jump. 
  	//Initialized once (static)
  static unsigned int loop=0; 
  	// number of loops. 
  	//Must be initialized once (static). 
  static unsigned int score=0;   
  	// score for points. 
  	//Must be initialized once (static). 

 
  // Redundancy of the acceleration() function 
  //to improve the gameplay
  acceleration();  
  // gradual timing of the game
  if(memoButton==0)
  { 
    memoButton=digitalRead(buttonJump); 
    // Read the jump request only if the dinosaur has already
    // dropped to the ground 
    //(otherwise it can always stay at the top)
  }
  if(memoButton && jumpLength<=nbOfSquaresToJump)
  {    
    // Limit the length of jump to the constant value 
    //nbOfSquaresToJumplengthNote
    personalPosition=high;
    jumpLength=jumpLength+1;
  }
  else
  {
    personalPosition=bas;
    jumpLength=0;
    memoButton=0; 
    // We bring down the dinosaur. 
    //You will have to press button to jump again
  }
  displayPerson(0,personalPosition); 
  // Display the dinosaur at the top or at the bottom. 
  //First parameter for possible evolution: 
  //advancement of the dinosaur
  // Redundancy of the acceleration () function to improve the gameplay
  acceleration();  
  // gradual timing of the game
  if(memoButton==0)
  {                      
    memoButton=digitalRead(buttonJump); 
    // Read the jump request only if the dinosaur has already
    // fallen to the ground 
    //(otherwise it can always remain at the top)
  }
  // Scrolling of the scenery
  targetPosition1=target1(personalPosition); 
  	// Move cactus 1
  targetPosition2=target2(personalPosition); 
  	// Move cactus 2

  while(!memoButton && ((targetPosition1<=limitRight && 
                         targetPosition1>=limitLeft) || 
                        (targetPosition2<=limitRight && 
                         targetPosition2>=limitLeft))){ 
    // Dinosaur at the bottom and cactus present
    gameOver();  
    // If collision then game over
  }
  // evaluation of the evolution of the score: 
  // large cactus 2 points, small cactus 1 point
  if(memoButton && ((targetPosition1<=(limitLeft+1) && 
                     targetPosition1>=limitLeft) || 
                    (targetPosition2<(limitLeft+1) && 
                     targetPosition2>=limitLeft))){
    score=score+1;
    displaysScore(score);   
    // Display the score
  }  

  acceleration();  
  // gradual timing of the game
  if(memoButton==0)
  {                    
    memoButton=digitalRead(buttonJump); 
    // Read the jump request only if the dinosaur has already  
    // dropped to the ground 
    //(otherwise it can always stay up)
  }
  loop=loop+1; // Loop counter
}


// CGRAM function for creation of pictograms on LCD
void CGRAM(void){																									
  byte pictogram0[8] = 
  {
    // Create an 8-byte array named pictogram0			
    0,	0,	0,	0,	4,	6,	7,	7	
  };
  byte pictogram1[8] = 
  {
    // Create an 8-byte array named pictogram1			
    0,	0,	0,	0,	0,	0,	0,	17	
  };
  byte pictogram2[8] = 
  {
    // Create an 8-byte array named pictogram2
    7,	13,	15,	15,	15,	15,	31,	31
  };
  byte pictogram3[8] = 
  {
    // Create an 8-byte array named pictogram3
    30,	31,	31,	31,	16,	30,	0,	0
  };
  byte pictogram4[8] = 
  {
    // Create an 8-byte array named pictogram4
    3,	1,	0,	0,	0,	0,	0,	0
  };
  byte pictogram5[8] = 
  {
    // Create an 8-byte array named pictogram5
    31,	31,	31,	31,	15,	6,	2,	3
  };
  byte pictogram6[8] = 
  {
    // Create an 8-byte array named pictogram6
    31,	30,	30,	28,	24,	16,	16,	24
  };
  byte pictogram7[8] = 
  {
    // Create an 8-byte array named pictogram7
    24,	8,	0,	0,	0,	0,	0,	0
  };
  lcd.createChar(0, pictogram0); //  Write pictogram 0 																								
  lcd.createChar(1, pictogram1); //  Write pictogram 1			
  lcd.createChar(2, pictogram2); //  Write pictogram 2 
  lcd.createChar(3, pictogram3); //  Write pictogram 3 
  lcd.createChar(4, pictogram4); //  Write pictogram 4 
  lcd.createChar(5, pictogram5); //  Write pictogram 5	
  lcd.createChar(6, pictogram6); //  Write pictogram 6	
  lcd.createChar(7, pictogram7); //  Write pictogram 7	
}												

// Function to display dinosaur
void displayPerson(byte x,bool y){
  if(y==bas){
    lcd.setCursor(x,0);         
    // Cursor (x FOR DIFFICULTY)
    lcd.write((unsigned char)0);
    // Display of pictogram 0 : thequeue
    lcd.write(1);               
    // Display of pictogram 1: tail and neck
    lcd.write(2);               
    // Display of pictogram 2: the eye
    lcd.write(3);               
    // Display of pictogram 3: the mouth
    lcd.setCursor(x,1);         
    // Cursor
    lcd.write(4);               
    // Display of pictogram 4: start of queue
    lcd.write(5);               
    // Display of pictogram 5: left leg
    lcd.write(6);               
    // Display of pictogram 6: right leg
    lcd.write(7);               
    // Display of pictogram 7: the arm
  }
  else{
    lcd.setCursor(x,1);        
    // Cursor
    lcd.print(" ");            
    // delete at the bottom of the start of the queue
    lcd.print(" ");            
    // erase at the bottom of the left leg
    lcd.print(" ");            
    // erase at the bottom of the right leg
    lcd.print(" ");            
    // delete at the bottom of the arm
    lcd.setCursor (x, 0); 
    // Cursor
    lcd.write (4); 
    // Display of pictogram 4: start of queue
    lcd.write (5); 
    // Display of pictogram 5: left leg
    lcd.write (6); 
    // Display of pictogram 6: right leg
    lcd.write (7); 
    // Display of pictogram 7: the arm

  } 
}


//displays cactus1
int target1(bool CustomHigh){
  static int x=random(15,20); 
  // Random appearance. x can be negative
  lcd.setCursor(x,1);
  if(x>3){
    lcd.print(" ");      
  }
  else if(x<=3 && !CustomHigh){
    lcd.write((unsigned char)x+4); 
    // Rewrite the bottom of the dino
  }
  if(x>=0){
    x=x-1;
    lcd.setCursor(x,1);
    lcd.write(221);  
    // Display the predefined character cactus1
  }
  else{
    x=random(15,20); 
    // Random appearance
  }
  return x;
}

//display cactus2
int target2(bool CustomHigh){
  static int x=random(25,30); 
  // Random appearance. x can be negative
  lcd.setCursor(x,1);
  if(x>3){
    lcd.print(" ");      
    // Clear
  }
  else if(x<=3 && !CustomHigh){
    lcd.write((unsigned char)x+4); 
    // Rewrite the bottom of the dino
  }
  if(x>=0){
    x=x-1;
    lcd.setCursor(x,1);
    lcd.write(243);  
    // Display the predefined character cactus2
  }
  else{
    x=random(25,30); 
    // Random appearance
  }
  return x;
}


//display score
void displaysScore(int score){
  lcd.setCursor(6,0);
  lcd.print("     ");
  if(score<10)
  {     
    lcd.print("00"); 
    // to format 3-digit scores eg: 008
  }
  else if(score<100){
    lcd.print("0");
  }
  lcd.print(score);
}


void newPart(void) 
{  
  for(int i=0;i<3;i++){
    lcd.clear();
    lcd.setCursor(0,0),
    lcd.print("       New      ");
    lcd.setCursor(0,1),
    lcd.print("      Game!     ");
    delay(500);
    lcd.clear();
    delay(200);
  }
  pinMode(RESET, OUTPUT);    
  // Do not put in Setup because activates RESET
  digitalWrite(RESET, LOW);  
  // Activate the Reset Hard 
  //forcing the output to the low level 
}


//game-over function, calls reset
void gameOver(void){
  lcd.setCursor(4,1);
  lcd.print("  Game Over ");  
  // Display Game Over
  delay(500);
  if(digitalRead(buttonJump)){
    newPart();  
    // Reset Hard for new game
  }
  lcd.setCursor(4,1);
  lcd.print("            ");  
  // Flashing Game Over
  delay(200);
  if(digitalRead(buttonJump)){
    newPart();   
    // Reset Hard for new game
  }
  lcd.setCursor(4,1);
  lcd.print("Press Button"); 
  delay(500);
  if(digitalRead(buttonJump)){
    newPart();
  }
  lcd.setCursor(4,1);
  lcd.print("            ");  
  // Flashing Game Over
  delay(200);
  if(digitalRead(buttonJump)){
    newPart();  
    // Reset Hard for new game
  }
}


void acceleration(void){
  static unsigned int variation=0; 
  // To speed up the game all variation *loop 
  static unsigned int speed=0;   
  // To modulate the speed of the game
  if(variation==10){       
    // To prevent this from happening every time
    if(speed<ease){ 
      // ease is a constant defined at the start of the program
      speed=speed+1;
    }
    variation=0;
  }
  delay((ease-speed)+1);  
  // plus one so that it never equals 0
  variation=variation+1;
}


long mesureIntervalDeTemps(){
  // Declaration of a static local variable 
  //named lastMillis reserved in RAM
  static long lastMillis=0; 
  // Declaration of a local variable 
  //named now in LIFO stack
  long now = millis();
  // Declaration of a local variable 
  //named interval in stack LIFO
  long interval= now-lastMillis;
  // The value of lastMillis will last 
  //between each call of this function
  lastMillis = now;
  // The function returns the result of the elapsed time
  return interval;
}
