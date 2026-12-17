//Ultrasonic distance sensor
const float outofrange = 338.0;
int trigPin = 12;
int echoPin = 11;
float Vs = 331.5 + 0.6 * 20; // sound velocity formula (in m/s)
//25 deg C, assumed room temperature
int pir = 2; //variable for PIR sensor

void setup() {
  Serial.begin(9600);
  pinMode(trigPin, OUTPUT); //for ultrasonic distance sensor
  pinMode(echoPin, INPUT); //for ultrasonic distance sensor
  pinMode(pir, INPUT); //for PIR sensor
  pinMode(13,OUTPUT);//for PIR sensor
}

void loop() {
  //start with PIR sensor
  int buttonState = digitalRead(pir);
  //print state of the button
  Serial.println(buttonState);
  //checking for motion
  if (buttonState)
  {
    digitalWrite(13,HIGH);
    
    //when motion is sensed; ultrasonic distance sensorl;prints out distance
    digitalWrite(trigPin, LOW);
    delayMicroseconds(5);
    digitalWrite(trigPin, HIGH);
    delayMicroseconds(10);
    digitalWrite(trigPin, LOW);
    //check for echo
    //tS (in microseconds)
    float tS = pulseIn(echoPin, HIGH);
    
    //getting half round-trip time,
    RTT_half
    float RTT_half = tS / 2.0;
    
    //convert sound velocity Vs (m/s)
    //to Vcmus (cm/us)
    
    float Vcmus = Vs / 10000.0;
    
    // distance Dcm (in cm)
    float Dcm = Vcmus * RTT_half;
    
    //printing measured distance (in cm)
    
    if (Dcm > outofrange)
    {
      Serial.println("Out of range");
    }
    else
    {
      Serial.print("Distance = ");
      Serial.print(Dcm);
      Serial.println(" cm");
    }
    delay(200);
} else //when there's no motion,no distance will be printed
    digitalWrite(13,LOW);
    delay(50);
}
