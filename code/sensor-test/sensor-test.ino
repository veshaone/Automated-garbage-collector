#define TRIG_PIN 5
#define ECHO_PIN 18
#define IR_SENSOR 25

void setup() {
  Serial.begin(115200);

  pinMode(TRIG_PIN, OUTPUT);
  pinMode(ECHO_PIN, INPUT);
  pinMode(IR_SENSOR, INPUT);

  Serial.println("Automatic Garbage Collector");
  Serial.println("Sensor Testing Started");
}

void loop() {

  // Ultrasonic Sensor
  digitalWrite(TRIG_PIN, LOW);
  delayMicroseconds(2);

  digitalWrite(TRIG_PIN, HIGH);
  delayMicroseconds(10);

  digitalWrite(TRIG_PIN, LOW);

  long duration = pulseIn(ECHO_PIN, HIGH, 30000);

  float distance = duration * 0.0343 / 2;

  // IR Sensor
  int irValue = digitalRead(IR_SENSOR);

  // Display Results
  Serial.println("----------------------");

  if (duration == 0) {
    Serial.println("Ultrasonic: No Echo");
  } else {
    Serial.print("Distance: ");
    Serial.print(distance);
    Serial.println(" cm");
  }

  if (irValue == LOW) {
    Serial.println("IR: Object Detected");
  } else {
    Serial.println("IR: No Object Detected");
  }

  delay(500);
}