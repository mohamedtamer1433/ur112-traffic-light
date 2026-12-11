// UR112 Project 1 - Arduino Traffic Light Controller
// Red LED = pin 5, Yellow LED = pin 4, Green LED = pin 3

int red = 5;
int yellow = 4;
int green = 3;

void setup() {
  pinMode(red, OUTPUT);
  pinMode(yellow, OUTPUT);
  pinMode(green, OUTPUT);
}

void loop() {
  digitalWrite(red, HIGH);
  delay(15000);
  digitalWrite(red, LOW);

  digitalWrite(yellow, HIGH);
  delay(3000);
  digitalWrite(yellow, LOW);

  digitalWrite(green, HIGH);
  delay(7000);
  digitalWrite(green, LOW);
}
