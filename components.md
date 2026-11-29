Hardware Components

The following components are used in our IoT-based Automated Garbage Collector project.

S.No.| Component| Purpose
1| ESP32| Main controller
2| IR Sensor| Garbage detection
3| Ultrasonic Sensor| Distance measurement
4| DC Gear Motors| Robot movement
5| TB6612FNG Motor Driver| Motor control
6| Brush Motor| Waste collection
7| Wheels| Robot mobility
8| Battery| Power supply
9| Connecting Wires| Circuit connections

Project Platform

- Arduino IDE
- ESP32 Development Board
@'

## Circuit Connections

### ESP32 to L298N Motor Driver

| ESP32 GPIO | L298N Pin |
|---|---|
| GPIO 26 | IN1 |
| GPIO 27 | IN2 |
| GPIO 14 | IN3 |
| GPIO 32 | IN4 |

### ESP32 to Sensors

| ESP32 GPIO | Sensor Pin |
|---|---|
| GPIO 5 | Ultrasonic TRIG |
| GPIO 18 | Ultrasonic ECHO |
| GPIO 33 | IR Sensor OUT |
| GPIO 15 | LED |

### ESP32 to TB6612FNG

| ESP32 GPIO | TB6612FNG Pin |
|---|---|
| Not specified | STBY |
| Not specified | AIN1 |
| Not specified | AIN2 |
| Not specified | PWMA |
| Not specified | BIN1 |
| Not specified | BIN2 |
| Not specified | PWMB |