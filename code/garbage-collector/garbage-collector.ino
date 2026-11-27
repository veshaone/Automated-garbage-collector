// AUTOMATIC GARBAGE COLLECTOR
// ESP32 + L298N + TB6612FNG

// L298N - 4 Wheel Motors
#define IN1 26
#define IN2 27
#define IN3 14
#define IN4 32

// Sensors
#define TRIG 5
#define ECHO 18
#define IR 33
#define LED 15

long duration;
int distance;

int obstacleDistance = 20;

// Brush speed reduced
int brushSpeed = 100;

bool robotMoving = false;

void stopAll() {
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, LOW);
  digitalWrite(IN3, LOW);
  digitalWrite(IN4, LOW);

  digitalWrite(AIN1, LOW);
  digitalWrite(AIN2, LOW);
  digitalWrite(BIN1, LOW);
  digitalWrite(BIN2, LOW);

  analogWrite(PWMA, 0);
  analogWrite(PWMB, 0);

  robotMoving = false;
}

void brushOn() {
  digitalWrite(STBY, HIGH);

  digitalWrite(AIN1, HIGH);
  digitalWrite(AIN2, LOW);

  digitalWrite(BIN1, HIGH);
  digitalWrite(BIN2, LOW);

  analogWrite(PWMA, brushSpeed);
  analogWrite(PWMB, brushSpeed);
}

void brushOff() {
  digitalWrite(AIN1, LOW);
  digitalWrite(AIN2, LOW);
  digitalWrite(BIN1, LOW);
  digitalWrite(BIN2, LOW);

  analogWrite(PWMA, 0);
  analogWrite(PWMB, 0);
}

void forward() {
  digitalWrite(IN1, HIGH);
  digitalWrite(IN2, LOW);

  digitalWrite(IN3, HIGH);
  digitalWrite(IN4, LOW);

  brushOn();
  robotMoving = true;
}

void backward() {
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, HIGH);

  digitalWrite(IN3, LOW);
  digitalWrite(IN4, HIGH);

  brushOff();
  robotMoving = true;
}

int getDistance() {
  digitalWrite(TRIG, LOW);
  delayMicroseconds(2);

  digitalWrite(TRIG, HIGH);
  delayMicroseconds(10);
  digitalWrite(TRIG, LOW);

  duration = pulseIn(ECHO, HIGH, 30000);

  if (duration == 0) return 999;

  return duration * 0.034 / 2;
}

void setup() {
  Serial.begin(115200);

  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);
  pinMode(IN3, OUTPUT);
  pinMode(IN4, OUTPUT);

  pinMode(STBY, OUTPUT);
  pinMode(AIN1, OUTPUT);
  pinMode(AIN2, OUTPUT);
  pinMode(PWMA, OUTPUT);
  pinMode(BIN1, OUTPUT);
  pinMode(BIN2, OUTPUT);
  pinMode(PWMB, OUTPUT);

  pinMode(TRIG, OUTPUT);
  pinMode(ECHO, INPUT);
  pinMode(IR, INPUT);
  pinMode(LED, OUTPUT);

  digitalWrite(STBY, HIGH);

  stopAll();
  digitalWrite(LED, LOW);
}

void loop() {
  distance = getDistance();

  int irValue = digitalRead(IR);

  Serial.print("Distance: ");
  Serial.print(distance);
  Serial.print(" cm | IR: ");
  Serial.println(irValue);

  if (distance <= obstacleDistance) {
    digitalWrite(LED, HIGH);
    stopAll();
  }
  else {
    digitalWrite(LED, LOW);

    if (irValue == LOW) {
      forward();
    }
    else {
      stopAll();
    }
  }

  delay(100);
}
