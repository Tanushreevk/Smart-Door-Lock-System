#include <Keypad.h>
#include <Servo.h>

Servo myServo;

const byte ROWS = 4;
const byte COLS = 3;

char keys[ROWS][COLS] = {
  {'1','2','3'},
  {'4','5','6'},
  {'7','8','9'},
  {'*','0','#'}
};

byte rowPins[ROWS] = {9, 8, 7, 6};
byte colPins[COLS] = {5, 4, 3};

Keypad keypad = Keypad(makeKeymap(keys), rowPins, colPins, ROWS, COLS);

String password = "1234";
String input = "";

void setup() {
  myServo.attach(10);
  myServo.write(0);
}

void loop() {
  char key = keypad.getKey();

  if (key) {
    if (key == '#') {
      if (input == password) {
        myServo.write(90);
        delay(3000);
        myServo.write(0);
      }
      input = "";
    }
    else if (key == '*') {
      input = "";
    }
    else {
      input += key;
    }
  }
}