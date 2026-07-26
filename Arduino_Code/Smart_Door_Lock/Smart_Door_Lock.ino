#include <Keypad.h>
#include <Servo.h>

Servo myServo;

// 4x4 Keypad Configuration
const byte ROWS = 4;
const byte COLS = 4;

char keys[ROWS][COLS] = {
  {'1','2','3','A'},
  {'4','5','6','B'},
  {'7','8','9','C'},
  {'*','0','#','D'}
};

// Row pins connected to Arduino
byte rowPins[ROWS] = {9, 8, 7, 6};

// Column pins connected to Arduino
byte colPins[COLS] = {5, 4, 3, 2};

Keypad keypad = Keypad(makeKeymap(keys), rowPins, colPins, ROWS, COLS);

// Default Password
String password = "1234";
String input = "";

void setup() {
  myServo.attach(10);      // Servo connected to D10
  myServo.write(0);        // Locked position
  Serial.begin(9600);
  Serial.println("Smart Door Lock System");
  Serial.println("Enter Password:");
}

void loop() {
  char key = keypad.getKey();

  if (key) {
    Serial.print(key);

    if (key == '#') {
      Serial.println();

      if (input == password) {
        Serial.println("Access Granted");
        myServo.write(90);      // Unlock door
        delay(3000);            // Keep unlocked for 3 seconds
        myServo.write(0);       // Lock door
        Serial.println("Door Locked");
      } else {
        Serial.println("Wrong Password!");
      }

      input = "";               // Clear input after checking
      Serial.println("Enter Password:");
    }

    else if (key == '*') {
      input = "";
      Serial.println();
      Serial.println("Input Cleared");
      Serial.println("Enter Password:");
    }

    else {
      input += key;
    }
  }
}