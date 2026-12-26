
#include <SoftwareSerial.h>

// Bluetooth connection
SoftwareSerial BT(10, 11);

// Motor pins
int motor1 = 2;
int motor2 = 3;
int motor3 = 4;
int motor4 = 5;

void setup() {

  // Set motor pins as outputs
  pinMode(motor1, OUTPUT);
  pinMode(motor2, OUTPUT);
  pinMode(motor3, OUTPUT);
  pinMode(motor4, OUTPUT);

  // Start Bluetooth
  BT.begin(9600);
}

void loop() {

  // Check if Bluetooth receives a command
  if (BT.available()) {

    char command = BT.read();

    // Move forward
    if (command == 'F') {

      digitalWrite(motor1, HIGH);
      digitalWrite(motor2, LOW);

      digitalWrite(motor3, HIGH);
      digitalWrite(motor4, LOW);
    }

    // Move backward
    else if (command == 'B') {

      digitalWrite(motor1, LOW);
      digitalWrite(motor2, HIGH);

      digitalWrite(motor3, LOW);
      digitalWrite(motor4, HIGH);
    }

    // Turn left
    else if (command == 'L') {

      digitalWrite(motor1, LOW);
      digitalWrite(motor2, HIGH);

      digitalWrite(motor3, HIGH);
      digitalWrite(motor4, LOW);
    }

    // Turn right
    else if (command == 'R') {

      digitalWrite(motor1, HIGH);
      digitalWrite(motor2, LOW);

      digitalWrite(motor3, LOW);
      digitalWrite(motor4, HIGH);
    }

    // Stop car
    else if (command == 'S') {

      digitalWrite(motor1, LOW);
      digitalWrite(motor2, LOW);

      digitalWrite(motor3, LOW);
      digitalWrite(motor4, LOW);
    }
  }
}
