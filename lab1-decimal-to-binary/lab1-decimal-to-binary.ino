// Lab 1: Decimal to Binary
// Counts from 0 to 1023 and shows each number in binary on 10 LEDs (pins 2-11),
// while printing "number = binary" to the Serial Monitor.
// Note: the original .ino file wasn't saved; this code was recovered from the
// program listing in the Feb 2021 lab report.

void setup() {
  for (int ledPin = 2; ledPin <= 13; ledPin++)
    pinMode(ledPin, OUTPUT);
  Serial.begin(9600);
}

int number = 0, Numcpy, expn, expset;

void loop() {
  Numcpy = number;
  expn = 1;
  expset = 1;

  // Find how many binary digits the number needs
  while (number > expset * 2 - 1) {
    expset *= 2;
    expn++;
  }

  int bindigit[10]; // 10 bits

  // Store each binary digit and light the matching LED
  for (int digit = 0; digit < expn; digit++) {
    digitalWrite(digit + 2, LOW);
    bindigit[digit] = 0;
    if (Numcpy % 2 == 1) {
      digitalWrite(digit + 2, HIGH);
      bindigit[digit] = 1;
    }
    Numcpy /= 2;
  }

  Serial.print(number);
  Serial.print(" = ");

  for (int digit = expn - 1; digit >= 0; digit--)
    Serial.print(bindigit[digit]);
  Serial.print("\n");
  delay(100);
  number++;

  // Reset to 0 after 1023
  if (number == 1024) {
    number = 0;
    for (int ledPin = 2; ledPin < 14; ledPin++)
      digitalWrite(ledPin, LOW);
  }
}
