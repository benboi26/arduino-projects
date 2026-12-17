const int column[4] = {8,7,4,2};
const int roww[4] = {12,11,10,9};
int r = 6;
int g = 3;
int b = 5;
int Keey;
int row_0_a,row_1_a,row_2_a,row_3_a;
int row_0_b,row_1_b,row_2_b,row_3_b;
int row_0_c,row_1_c,row_2_c,row_3_c;
int row_0_d,row_1_d,row_2_d,row_3_d;

void setup() {  
  Serial.begin(9600);
  pinMode(r, OUTPUT);
  pinMode(g, OUTPUT);
  pinMode(b, OUTPUT);
  
  for (int i = 0; i <= 3; i++)
    pinMode(column[i], OUTPUT);
  
  for (int i = 0; i <= 3; i++)
    pinMode(roww[i], INPUT_PULLUP);  

}


void loop() {

  Keey = keypadread();
  if (Keey != 1001) {
    Serial.println(Keey);
  }
  delay(100);        
}

int keypadread() {
  int key = 1001; 
  
//columns are arranged 0 to 3, from left to right on the keypad
for (int i = 0; i <= 3; i++) 
{
      //column 0 is LOW (1,4,7, and * on the keypad)
      digitalWrite(column[0],LOW);
      digitalWrite(column[1],HIGH);
      digitalWrite(column[2],HIGH);
      digitalWrite(column[3],HIGH);
      row_0_a = digitalRead(roww[0]); 
      row_1_a = digitalRead(roww[1]);
      row_2_a = digitalRead(roww[2]);
      row_3_a = digitalRead(roww[3]);
      delay(10);
      if (row_0_a == 0) //LED is red when you press 1
      {
        delay(10);
        digitalWrite(r,255);
        digitalWrite(g,0);
        digitalWrite(b,0);
        key=1;
      }
      else if(row_1_a == 0) //LED is mint green when you press 4
      {
        delay(10);
        digitalWrite(r,0);
        digitalWrite(g,255);
        digitalWrite(b,0);
        key=4;
      }
      else if(row_2_a == 0) //LED is red when you press 7
      {
        delay(10);
        digitalWrite(r,255);
        digitalWrite(g,0);
        digitalWrite(b,0);

        key=7;
      }
      else if(row_3_a == 0) //LED is green when you press *
      {
        delay(10);
        digitalWrite(r,0);
        digitalWrite(g,255);
        digitalWrite(b,0);
        key='*';
      }

      //column 1 is LOW (2,5,8, and 0 on the keypad) 
      digitalWrite(column[0],HIGH);
      digitalWrite(column[1],LOW);
      digitalWrite(column[2],HIGH);
      digitalWrite(column[3],HIGH);
      row_0_b = digitalRead(roww[0]); 
      row_1_b = digitalRead(roww[1]);
      row_2_b = digitalRead(roww[2]);
      row_3_b = digitalRead(roww[3]);
      delay(10);
      if (row_0_b == 0) //LED is blue when you press 2
      {
        digitalWrite(r,0);
        digitalWrite(g,0);
        digitalWrite(b,255);
        key=2;
      }
      else if (row_1_b == 0) //LED is RED when you press 5
      {
        digitalWrite(r,255);
        digitalWrite(g,0);
        digitalWrite(b,0);
        key=5;
      }
      else if (row_2_b == 0) //LED is pink when you press 8
      {   
        digitalWrite(r,143);
        digitalWrite(g,0);
        digitalWrite(b,143);
        key=8;
      }
      else if (row_3_b == 0) //LED is green when you press 0
      {
        digitalWrite(r,0);
        digitalWrite(g,255);
        digitalWrite(b,0);
        key=0;
      }

      //column 2 is LOW (3,6,9, and # on the keypad)
      digitalWrite(column[0],HIGH);
      digitalWrite(column[1],HIGH);
      digitalWrite(column[2],LOW);
      digitalWrite(column[3],HIGH);
      row_0_c = digitalRead(roww[0]); 
      row_1_c = digitalRead(roww[1]);
      row_2_c = digitalRead(roww[2]);
      row_3_c = digitalRead(roww[3]);
      delay(10);
      if (row_0_c == 0) //LED is honey yellow when you press 3
      {
        digitalWrite(r,255);
        digitalWrite(g,255);
        digitalWrite(b,0);
        key=3;
      }
      else if (row_1_c == 0) //LED is green when you press 6
      {
        digitalWrite(r,0);
        digitalWrite(g,255);
        digitalWrite(b,0);
        key=6;
      }
      else if (row_2_c == 0) //LED is red when you press 9
      {
        digitalWrite(r,255);
        digitalWrite(g,0);
        digitalWrite(b,0);
        key=9;
      }
      else if (row_3_c == 0) //LED is red  when you press #
      {
        digitalWrite(r,255);
        digitalWrite(g,0);
        digitalWrite(b,0);
        key='#';
      }

      //column 3 is LOW (A,B,C, and D on the keypad)
      digitalWrite(column[0],HIGH);
      digitalWrite(column[1],HIGH);
      digitalWrite(column[2],HIGH);
      digitalWrite(column[3],LOW);
      row_0_d = digitalRead(roww[0]); 
      row_1_d = digitalRead(roww[1]);
      row_2_d = digitalRead(roww[2]);
      row_3_d = digitalRead(roww[3]);
      delay(10);
      if (row_0_d == 0) //LED is green when you press A
      {
        digitalWrite(r,0);
        digitalWrite(g,255);
        digitalWrite(b,0);
        key='A';
      }
      else if (row_1_d == 0) //LED is red when you press B
      {
        digitalWrite(r,255);
        digitalWrite(g,0);
        digitalWrite(b,0);
        key='B';
      }
      else if (row_2_d == 0) //LED is green when you press C
      {
        digitalWrite(r,0);
        digitalWrite(g,255);
        digitalWrite(b,0);
        key='C';
      }
      else if (row_3_d == 0) //LED is white when you press D
      {
        digitalWrite(r,255);
        digitalWrite(g,255);
        digitalWrite(b,255);
        key='D';
      }
      return key;
} 
}
