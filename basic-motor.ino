// Define motor pins connected to L298N
const int enA = 5;    // PWM pin to control speed
const int in1 = 7;    // Motor direction pin 1
const int in2 = 8;    // Motor direction pin 2

const int enB = 3;
const int in3 = 4;
const int in4 = 2;

void setup() {
  // Set all pins as output
  pinMode(enA, OUTPUT);
  pinMode(in1, OUTPUT);
  pinMode(in2, OUTPUT);

  pinMode(enB, OUTPUT);
  pinMode(in3, OUTPUT);
  pinMode(in4, OUTPUT);
}

void loop() {
  // Move motor forward at half speed
  digitalWrite(in1, HIGH);
  digitalWrite(in2, LOW);
  analogWrite(enA, 255); // 0-255 PWM value

  digitalWrite(in3, HIGH);
  digitalWrite(in4, LOW);
  analogWrite(enB, 255); // 0-255 PWM value
}
