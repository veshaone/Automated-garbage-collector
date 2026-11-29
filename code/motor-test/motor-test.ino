// MOTOR TESTING CODE
// ESP32 + L298N
// Four Wheel Motor Testing

#define IN1 26
#define IN2 27
#define IN3 14
#define IN4 32

void stopMotors() {
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, LOW);
  digitalWrite(IN3, LOW);
  digitalWrite(IN4, LOW);
}

void forward() {
  digitalWrite(IN1, HIGH);
  digitalWrite(IN2, LOW);
  digitalWrite(IN3, HIGH);
  digitalWrite(IN4, LOW);
}

void backward() {
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, HIGH);
  digitalWrite(IN3, LOW);
  digitalWrite(IN4, HIGH);
}

void left() {
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, HIGH);
  digitalWrite(IN3, HIGH);
  digitalWrite(IN4, LOW);
}

void right() {
  digitalWrite(IN1, HIGH);
  digitalWrite(IN2, LOW);
  digitalWrite(IN3, LOW);
  digitalWrite(IN4, HIGH);
}

void setup() {
  Serial.begin(115200);

  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);
  pinMode(IN3, OUTPUT);
  pinMode(IN4, OUTPUT);

  stopMotors();
  Serial.println("Motor Testing Started");
}

void loop() {
  Serial.println("Forward");
  forward();
  delay(2000);

  stopMotors();
  delay(1000);

  Serial.println("Backward");
  backward();
  delay(2000);

  stopMotors();
  delay(1000);

  Serial.println("Left");
  left();
  delay(2000);

  stopMotors();
  delay(1000);

  Serial.println("Right");
  right();
  delay(2000);

  stopMotors();
  delay(3000);
}
