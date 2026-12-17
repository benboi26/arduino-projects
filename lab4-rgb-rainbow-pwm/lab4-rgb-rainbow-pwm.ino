int analogIn;
int red = 9;
int green = 6;
int blue = 5;

void setup()
{
  pinMode(red, OUTPUT);
  pinMode(green, OUTPUT);
  pinMode(blue, OUTPUT);
  Serial.begin(9600);
}

void loop()
{
  analogIn = analogRead(A1);
  
  float voltage = analogIn * (5.0/1023.0);
  Serial.print (analogIn);
  Serial.print (" = ");
  Serial.println(voltage);
  delay(250);

  if (voltage>=0 && voltage<=0.70) //DISPLAYS RED
  {  
    analogWrite(red, 255);
    analogWrite(green, 0);
    analogWrite(blue, 0);}
  else if (voltage>=0.71 && voltage<=1.40) //DISPLAYS ORANGE
  {  
    analogWrite(red, 255);
    analogWrite(green, 165);
    analogWrite(blue, 0);}
  else if (voltage>=1.41 && voltage<=2.10)//DISPLAYS YELLOW
  {  
    analogWrite(red, 255);
    analogWrite(green, 255);
    analogWrite(blue, 0);}
  else if (voltage>=2.11 && voltage<=2.80) //DISPLAYS GREEN
  {
    analogWrite(red, 0);
    analogWrite(green, 255);
     analogWrite(blue, 0);}
  else if (voltage>=2.81 && voltage<=3.50) //DISPLAYS BLUE
  { 
    analogWrite(red, 0);
    analogWrite(green, 0);
    analogWrite(blue, 255);}
  else if (voltage>=3.51 && voltage<=4.20) //DISPLAYS INDIGO
  {  
    analogWrite(red, 75);
    analogWrite(green, 0);
    analogWrite(blue, 130);}
  else if (voltage>=4.21)//DISPLAYS VIOLET
  {
    analogWrite(red, 143);
    analogWrite(green, 0);
    analogWrite(blue, 255);}
  else //NO COLOR WILL BE DISPLAYED
  {
    analogWrite(red, 0);
    analogWrite(green, 0);
    analogWrite(blue, 0);
  }
}
