int ledPin;
int analogIn;

void setup()
{
  pinMode(A0, INPUT);
  pinMode(A1, INPUT);
  pinMode(A3, INPUT);
  
  for (ledPin = 2; ledPin <= 13; ledPin++)
    pinMode(ledPin, OUTPUT);
  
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
  
  for (ledPin = 2; ledPin <= 13; ledPin++)
    digitalWrite(2, (voltage>1) ? HIGH : LOW);
    digitalWrite(3, (voltage>1) ? HIGH : LOW);
    digitalWrite(4, (voltage>2) ? HIGH : LOW);
    digitalWrite(5, (voltage>2) ? HIGH : LOW);
    digitalWrite(6, (voltage>3) ? HIGH : LOW);
    digitalWrite(7, (voltage>3) ? HIGH : LOW);
    digitalWrite(8, (voltage>4) ? HIGH : LOW);
    digitalWrite(9, (voltage>4) ? HIGH : LOW);
    digitalWrite(10,(voltage>5)? HIGH : LOW);
    digitalWrite(11,(voltage>5) ? HIGH : LOW);
    digitalWrite(12,(voltage>5) ? HIGH : LOW);
    digitalWrite(13,(voltage>5)? HIGH : LOW);
    delay(100);
}
