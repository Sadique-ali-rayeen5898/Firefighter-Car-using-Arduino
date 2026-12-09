#include <Servo.h>

Servo myservo;            // Servo motor object
int pos = 0;              // Servo position variable

void setup() {
  myservo.attach(11);     // Attach servo to pin 11
  pinMode(2, OUTPUT);     // Motor control pins
  pinMode(3, OUTPUT);
  pinMode(4, OUTPUT);
  pinMode(5, OUTPUT);
  pinMode(6, OUTPUT);     // Pump control pin
  pinMode(A0, INPUT);     // Flame sensor 1
  pinMode(A1, INPUT);     // Flame sensor 2
  pinMode(A2, INPUT);     // Flame sensor 3
  Serial.begin(9600);     // Start serial communication
  digitalWrite(6, HIGH);  // Turn pump ON initially
}

void loop() {
  int a = analogRead(A0); // Read sensor 1
  int b = analogRead(A1); // Read sensor 2
  int c = analogRead(A2); // Read sensor 3

  Serial.print(a);
  Serial.print(" ");
  Serial.print(b);
  Serial.print(" ");
  Serial.println(c);
  delay(50);

  // Fire detected by left sensor
  if (a <= 250) {
    stopMotors();
    sprayWater();
  }
  // Fire detected by center sensor
  else if (b <= 450) {
    stopMotors();
    sprayWater();
  }
  // Fire detected by right sensor
  else if (c <= 250) {
    stopMotors();
    sprayWater();
  }
  // Fire direction - left
  else if (a >= 251 && a <= 700) {
    digitalWrite(6, HIGH);
    moveLeft();
  }
  // Fire direction - center
  else if (b >= 251 && b <= 800) {
    digitalWrite(6, HIGH);
    moveForward();
  }
  // Fire direction - right
  else if (c >= 251 && c <= 800) {
    digitalWrite(6, HIGH);
    moveRight();
  }
  // Default movement
  else {
    moveForward();
  }
}

// Function to stop all motors and pump
void stopMotors() {
  digitalWrite(2, LOW);
  digitalWrite(3, LOW);
  digitalWrite(4, LOW);
  digitalWrite(5, LOW);
  digitalWrite(6, LOW);
}

// Servo spray motion
void sprayWater() {
  for (int i = 0; i < 3; i++) {
    for (pos = 60; pos <= 120; pos++) {
      myservo.write(pos);
      delay(15);
    }
    for (pos = 120; pos >= 60; pos--) {
      myservo.write(pos);
      delay(15);
    }
  }
}

// Movement functions
void moveForward() {
  digitalWrite(2, HIGH);
  digitalWrite(3, LOW);
  digitalWrite(4, HIGH);
  digitalWrite(5, LOW);
}

void moveLeft() {
  digitalWrite(2, LOW);
  digitalWrite(3, HIGH);
  digitalWrite(4, HIGH);
  digitalWrite(5, LOW);
  delay(500);
}

void moveRight() {
  digitalWrite(2, HIGH);
  digitalWrite(3, LOW);
  digitalWrite(4, LOW);
  digitalWrite(5, HIGH);
  delay(500);
}
